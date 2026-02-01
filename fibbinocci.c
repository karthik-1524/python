// fibbinocci series
#include <stdio.h>

int main() {
    int n, i = 1;
    int count = 0; 
    printf("Enter a positive integer n is: ");
    scanf("%d", &n);
    while (i <= n) {
        if (i % 3 == 0 || i % 5 == 0) {
            count++;
        }
        i++;
    }
    printf("Fibbinocci series up to %d is: %d\n", n, count);
    return 0;
}