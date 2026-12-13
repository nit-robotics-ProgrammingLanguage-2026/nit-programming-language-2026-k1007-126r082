
#include <stdio.h>

typedef struct {
    int id;
    int score;
} Student;

int main(void)
{
    Student students[20];
    int count;

    if (scanf("%d", &count) != 1 || count < 1 || count > 20)
        return 0;

    for (int i = 0; i < count; i++)
    {
        if (scanf("%d %d", &students[i].id, &students[i].score) != 2)
            return 0;
    }

    for (int i = 0; i < count - 1; i++)
    {
        int best = i;

        for (int j = i + 1; j < count; j++)
        {
            if (students[j].score > students[best].score ||
                (students[j].score == students[best].score &&
                 students[j].id < students[best].id))
            {
                best = j;
            }
        }

        if (best != i)
        {
            Student temp = students[i];
            students[i] = students[best];
            students[best] = temp;
        }
    }

    for (int i = 0; i < count; i++)
    {
        printf("%d:%d\n", students[i].id, students[i].score);
    }

    return 0;
}
