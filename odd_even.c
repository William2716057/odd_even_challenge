#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <stdbool.h>


int main()
{
    int count;
    scanf("%d", &count);
    for (int i = 0; i < count; i++) {
        int n;
        scanf("%d", &n);
        if (n % 2 == 0) {
            printf("[ ] %d\n", n);
        } else {
            printf("[x] %d\n", n);
        }
    }

    return 0;
}
