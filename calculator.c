#include <stdio.h>

int main() {
    double num1, num2; 
    int choice;
    printf("please enter the first number: ");
    scanf("%lf", &num1);
    printf("please enter the second number: ");
    scanf("%lf", &num2);
    printf(".:: Operations ::.\n");
    printf("1 - add\n2 - subtraction\n3 - Multiplication\n4 - Division\n");
    printf("Enter the operation number: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("%.2lf", num1 + num2);
            break;
        case 2:
            printf("%.2lf", num1 - num2);
            break;
        case 3:
            printf("%.2lf", num1 * num2);
            break;
        case 4:
            if (num2 == 0){
                printf("division by zero is not allowed");
                break;
            }
            printf("%.2lf", num1 / num2);
            break;
        default:
            printf("invalid operation");
            break;
    }

    return 0;
}