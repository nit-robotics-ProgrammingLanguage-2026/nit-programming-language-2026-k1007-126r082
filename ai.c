
#include <stdio.h>

typedef struct {
    int id;
    int score;
} Student;

int main(void)
{
    int n;
    Student list[20];

    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
        return 0;

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d%d", &list[i].id, &list[i].score) != 2)
            return 0;
    }

    for (int pass = 0; pass < n - 1; pass++)
    {
        for (int j = 0; j < n - pass - 1; j++)
        {
            if (list[j].score <= list[j + 1].score)
            {
                Student temp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", list[i].id, list[i].score);
    }

    return 0;
}
