
#include <stdio.h>

void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
    if (n == 1)
    {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);

    printf("Move disk %d from %c to %c\n", n, source, destination);

    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main()
{
    int n;

    printf("===== TOWER OF HANOI =====\n");
    printf("Enter number of disks: ");
    scanf("%d", &n);

    if (n <= 0 || n > 15)
    {
        printf("Please enter a number between 1 and 15.\n");
        return 1;
    }

    towerOfHanoi(n, 'A', 'B', 'C');

    printf("Total minimum moves: %d\n", (1 << n) - 1);

    return 0;
}
