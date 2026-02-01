// 1.Tracking Daily Calorie Intake
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], newStr[100];
    int n;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Enter number of characters to copy is: ");
    scanf("%d", &n);
    strncpy(newStr, str, n);
    newStr[n] = '\0';  
    printf("Copied string: %s\n", newStr);
    return 0;
}
