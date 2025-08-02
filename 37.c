#include <stdio.h>

int main()
{
    int beauty = 37;

    printf("What is special from 37 is when multiplied by multiples of 3, the result are amazing.\n");

    for (int i = 3; i <= 27; i += 3)
    {
        int demo = beauty * i;
        printf("%d = %d\n", i, demo);
    }
    return 0;
}