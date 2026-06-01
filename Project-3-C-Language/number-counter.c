#include <stdio.h>

int main()
{
    int num, count = 0;

    printf("Enter any number: ");
    scanf("%d", &num);

    while(num > 0)
    {
        count=count+1;
        num = num / 10;
    }

    printf("Total digits: %d", count);

    return 0;
}