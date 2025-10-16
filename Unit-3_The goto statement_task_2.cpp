#include <stdio.h>

int main() 
{
    printf("Program started\n");

    goto skip;  

    printf("This block is skipped!\n");
    printf("You will not see this message.\n");

skip:
    
	printf("This block is executed after skipping.\n");

    return 0;
}
