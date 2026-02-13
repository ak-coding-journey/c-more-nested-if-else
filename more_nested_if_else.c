#include <stdio.h>

int main() {
    int num;

    // 1. Nested if-else: Positive, Negative, Zero
    num = -5;
    printf("Example 1: Checking sign of %d\n", num);
    if (num >= 0) {
        if (num == 0)
            printf("Number is Zero\n");
        else
            printf("Number is Positive\n");
    } else {
        printf("Number is Negative\n");
    }
    printf("\n");

    // 2. Nested if-else: Largest of three numbers
    int a = 10, b = 25, c = 15;
    printf("Example 2: Largest among %d, %d, %d\n", a, b, c);
    if (a > b) {
        if (a > c)
            printf("Largest is %d\n", a);
        else
            printf("Largest is %d\n", c);
    } else {
        if (b > c)
            printf("Largest is %d\n", b);
        else
            printf("Largest is %d\n", c);
    }
    printf("\n");

    // 3. Nested if-else: Grade classification
    int marks = 72;
    printf("Example 3: Marks = %d\n", marks);
    if (marks >= 50) {
        if (marks >= 75)
            printf("Grade: Distinction\n");
        else
            printf("Grade: Pass\n");
    } else {
        if (marks >= 35)
            printf("Grade: Needs Improvement\n");
        else
            printf("Grade: Fail\n");
    }
    printf("\n");

    // 4. Nested if-else: Even/Odd and Divisibility
    num = 18;
    printf("Example 4: Checking %d\n", num);
    if (num % 2 == 0) {
        if (num % 3 == 0)
            printf("Number is Even and divisible by 3\n");
        else
            printf("Number is Even but not divisible by 3\n");
    } else {
        if (num % 5 == 0)
            printf("Number is Odd and divisible by 5\n");
        else
            printf("Number is Odd but not divisible by 5\n");
    }

    return 0;
}
