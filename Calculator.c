#include <stdio.h>


int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int divide(int a, int b) { return a / b; }
int mod(int a, int b) { return a % b; }

int main() {
    int a, b, choice;
    char ch;

    while(1) {
        printf("\n\n=== MENU ===\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulo (%%)\n");
        printf("Press 0 to Quit\n");
        printf("Enter your choice: ");
        scanf(" %c", &ch);

        if(ch == '0') {      
            printf("Program Ended.\n");
            break;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        switch(ch) {
            case '1':
                printf("Result = %d\n", add(a, b));
                break;

            case '2':
                printf("Result = %d\n", sub(a, b));
                break;

            case '3':
                printf("Result = %d\n", mul(a, b));
                break;

            case '4':
                if(b == 0)
                    printf("Error! Division by zero.\n");
                else
                    printf("Result = %d\n", divide(a, b));
                break;

            case '5':
                if(b == 0)
                    printf("Error! Modulo by zero.\n");
                else
                    printf("Result = %d\n", mod(a, b));
                break;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}