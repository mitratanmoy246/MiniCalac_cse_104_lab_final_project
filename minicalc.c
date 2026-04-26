#include <stdio.h>
#include <math.h>

int addition();
int subtraction();
int multiplication();
int division();
int modulus();
int sqrt_func();
int power_func();
int log_func();
int factorial(int n);
int rec_power(int x, int y);
int bin_convert(int n);

int main() {
    int choice;
    
    while(1) {
        printf("\n1. Basic Operations\n");
        printf("2. Scientific Functions\n");
        printf("3. Recursion Functions\n");
        printf("4. Number System\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        if(choice == 1) {
            int sub_choice;
            printf("\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Modulus\n");
            printf("Enter sub choice: ");
            scanf("%d", &sub_choice);
            
            switch(sub_choice) {
                case 1:
                    addition();
                    break;
                case 2:
                    subtraction();
                    break;
                case 3:
                    multiplication();
                    break;
                case 4:
                    division();
                    break;
                case 5:
                    modulus();
                    break;
                default:
                    printf("Invalid sub choice\n");
            }
        }
        else if(choice == 2) {
            int sub_choice;
            printf("\n1. Square Root\n2. Power\n3. Log\n");
            printf("Enter sub choice: ");
            scanf("%d", &sub_choice);
            
            switch(sub_choice) {
                case 1:
                    sqrt_func();
                    break;
                case 2:
                    power_func();
                    break;
                case 3:
                    log_func();
                    break;
                default:
                    printf("Invalid sub choice\n");
            }
        }
        else if(choice == 3) {
            int sub_choice;
            printf("\n1. Factorial\n2. Recursive Power\n");
            printf("Enter sub choice: ");
            scanf("%d", &sub_choice);
            
            switch(sub_choice) {
                case 1: {
                    int n;
                    printf("Enter n: ");
                    scanf("%d", &n);
                    if(n < 0) {
                        printf("Factorial of negative number not defined\n");
                    }
                    else {
                        printf("Factorial(%d) = %d\n", n, factorial(n));
                    }
                    break;
                }
                case 2: {
                    int x, y;
                    printf("Enter x and y: ");
                    scanf("%d%d", &x, &y);
                    if(y < 0) {
                        printf("Negative exponent not supported\n");
                    }
                    else {
                        printf("Power(%d, %d) = %d\n", x, y, rec_power(x, y));
                    }
                    break;
                }
                default:
                    printf("Invalid sub choice\n");
            }
        }
        else if(choice == 4) {
            int n;
            printf("Enter decimal number: ");
            scanf("%d", &n);
            if(n < 0) {
                printf("Negative number not supported\n");
            }
            else if(n == 0) {
                printf("Binary = 0\n");
            }
            else {
                printf("Binary = ");
                bin_convert(n);
                printf("\n");
            }
        }
        else if(choice == 0) {
            printf("Thank you for using calculator\n");
            break;
        }
        else {
            printf("Invalid choice. Please try again\n");
        }
    }
    
    return 0;
}

int addition() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Result = %d\n", x + y);
    return 0;
}

int subtraction() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Result = %d\n", x - y);
    return 0;
}

int multiplication() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Result = %d\n", x * y);
    return 0;
}

int division() {
    double x, y;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &x, &y);
    if(y == 0) {
        printf("Division by zero error!\n");
        return 0;
    }
    printf("Result = %.2lf\n", x / y);
    return 0;
}

int modulus() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    if(y == 0) {
        printf("Modulus by zero error!\n");
        return 0;
    }
    printf("Result = %d\n", x % y);
    return 0;
}

int sqrt_func() {
    double x;
    printf("Enter number: ");
    scanf("%lf", &x);
    if(x < 0) {
        printf("Square root of negative number!\n");
        return 0;
    }
    printf("Result = %.2lf\n", sqrt(x));
    return 0;
}

int power_func() {
    double x, y;
    printf("Enter base and exponent: ");
    scanf("%lf %lf", &x, &y);
    printf("Result = %.2lf\n", pow(x, y));
    return 0;
}

int log_func() {
    double x;
    printf("Enter number: ");
    scanf("%lf", &x);
    if(x <= 0) {
        printf("Logarithm undefined for <= 0!\n");
        return 0;
    }
    printf("Result = %.2lf\n", log(x));
    return 0;
}

int factorial(int n) {
    if(n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int rec_power(int x, int y) {
    if(y == 0) {
        return 1;
    }
    return x * rec_power(x, y - 1);
}

int bin_convert(int n) {
    if(n == 0) {
        printf("0");
        return 0;
    }
    if(n < 0) {
        printf("Error");
        return 0;
    }
    bin_convert(n / 2);
    printf("%d", n % 2);
    return 0;
}

