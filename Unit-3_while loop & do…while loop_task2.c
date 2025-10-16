#include <stdio.h>

int main() 
{
    int num, sum = 0;

    printf("Enter numbers to sum (enter 0 to stop Adding):\n");

    do 
	{
        scanf("%d", &num);
        sum += num;
    } 
	while (num != 0);

    printf("Total sum = %d\n", sum);

    return 0;
}
