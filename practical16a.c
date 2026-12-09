#include <stdio.h>

// left aligned star pattern
int main()
{
    int i, j;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}



