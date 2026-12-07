#include <stdio.h>

static double add(double a, double b)      { return a + b; }
static double subtract(double a, double b) { return a - b; }
static double multiply(double a, double b) { return a * b; }
static double divide(double a, double b)   { return a / b; }

int main(void) {
    double a, b;
    char op;

    printf("Enter an expression (example: 5 + 3): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("Result: %g\n", add(a, b));
            break;
        case '-':
            printf("Result: %g\n", subtract(a, b));
            break;
        case '*':
            printf("Result: %g\n", multiply(a, b));
            break;
        case '/':
            if (b == 0) {
                printf("Error: cannot divide by zero\n");
                return 1;
            }
            printf("Result: %g\n", divide(a, b));
            break;
        default:
            printf("Error: unknown operator '%c'\n", op);
            return 1;
    }

    return 0;
}