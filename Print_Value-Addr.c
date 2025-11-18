/*------------------------------------------------------
* Filename: Print_Value-Addr.c
* Description: A program to print array elements and its addresses
* Author: Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

#define ARRAY_SIZE 8

int main(){
    int numbers[ARRAY_SIZE] = {};
    char chars[ARRAY_SIZE] = {};

    // Get the numbers array from the user:
    printf("Enter %d numbers:\n", ARRAY_SIZE);
    for(int i = 0; i < ARRAY_SIZE; ++i){
        if (scanf("%d", numbers + i) == 0) { 
            printf("Invalid input! Only numbers!");
            exit(0);
        };
    }

    // Get the characters array from the user
    // In the characters array we don't need to check the input validation, because any character is valid
    printf("Enter %d characters:\n", ARRAY_SIZE);
    for(int i = 0; i < ARRAY_SIZE; ++i){ scanf(" %c", chars + i); }

    // Print the array elements ant its addresses in regular syntax
    printf("The addresses of the numbers are:\n");
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("%d\t0x%p\n", numbers[i], numbers + i); }
    printf("The addresses of the characters are:\n\n");
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("%c\t0x%p\n", chars[i], chars + i); }

    // Print the array elements ant its addresses in pointer syntax
    printf("The addresses of the numbers are:\n");
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("%d\t0x%p\n", *(numbers + i), numbers + i); }
    printf("The addresses of the characters are:\n\n");
    for(int i = 0; i < ARRAY_SIZE; ++i){ printf("%c\t0x%p\n", *(chars + i), chars + i); }

    return 0;
}