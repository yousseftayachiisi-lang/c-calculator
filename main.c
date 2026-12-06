#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int main(void) {
    printf("5 + 3 = %d\n", add(5, 3));
    printf("5 - 3 = %d\n", subtract(5, 3));
    return 0;
}*
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    if (b == 0) {
        printf("Error: cannot divide by zero\n");
        return 0;
    }
    return a / b;
}

int main(void) {
    int a, b;
    char op;

    printf("Enter two numbers and an operator (example: 5 + 3): ");
    scanf("%d %c %d", &a, &op, &b);

    if (op == '+') {
        printf("Result: %d\n", add(a, b));
    } else if (op == '-') {
        printf("Result: %d\n", subtract(a, b));
    } else if (op == '*') {
        printf("Result: %d\n", multiply(a, b));
    } else if (op == '/') {
        printf("Result: %d\n", divide(a, b));
    } else {
        printf("Unknown operator\n");
    }

    return 0;
}