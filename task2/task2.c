#include <stdio.h>
#include <stdlib.h>

/* Function prototypes for arithmetic operations */
int add(int a, int b) {
    printf("Adding 'a' and 'b'\n");
    return a + b;
}

int subtract(int a, int b) {
    printf("Subtracting 'b' from 'a'\n");
    return a - b;
}

int multiply(int a, int b) {
    printf("Multiplying 'a' and 'b'\n");
    return a * b;
}

int divide(int a, int b) {
    printf("Dividing 'a' by 'b'\n");
    return a / b;
}

int exit_program(int a, int b) {
    exit(0);
    return 0;
}

int main(void) {
    int a = 6;
    int b = 3;
    char choice;
    int index;
    int x;
    
    /* Array of function pointers - includes exit as operation 4 */
    int (*operations[5])(int, int) = {add, subtract, multiply, divide, exit_program};
    
    printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
    printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
    
    scanf(" %c", &choice);
    
    /* Convert character to index - NO CONDITIONALS */
    index = choice - '0';
    
    /* Call the appropriate function using function pointer array */
    x = operations[index](a, b);
    
    /* Print result - note: exit_program will exit before this prints */
    printf("x = %d\n", x);
    
    return 0;
}