#include <stdio.h>

int main() {
    int num1, num2, sum;

    // Accept two numbers as input
    printf("Enter first number: ");
    scanf("%d", &num1);
    
    printf("Enter second number: ");
    scanf("%d", &num2);
    
    // Calculate the sum of the two numbers
    sum = num1 + num2;
    
    // Display the result to the user
    printf("Sum: %d\n", sum);

    return 0;
}