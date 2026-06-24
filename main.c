/*
Write a C program to input two floating-point numbers and display their product.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
float a,b;
printf("Enter your number1:");
scanf("%f",&a);
printf("Enter your number2:");
scanf("%f",&b);
float Result=a*b;
printf("Result=%f",Result);

    return 0;
}
