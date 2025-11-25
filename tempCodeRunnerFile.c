#include <stdio.h>

int main() {
    const char nameBackward[] = "naveb";  // const makes the array read-only (cannot be modified)
    char *nameBackwardPtr = (char*)nameBackward;

    printf("%p\n", nameBackwardPtr);        // address of the first element
    printf("%p\n", nameBackwardPtr + 1);    // address of the second element
    printf("%c\n", *(nameBackwardPtr + 1)); // prints the second character ('a')

    // Assignment 1
    // 1. Print each character manually using pointer
    printf("%c %c %c %c %c\n",
           *(nameBackwardPtr),
           *(nameBackwardPtr + 1),
           *(nameBackwardPtr + 2),
           *(nameBackwardPtr + 3),
           *(nameBackwardPtr + 4));

    // 2. Print each character in reverse manually using pointer
    printf("%c %c %c %c %c\n",
           *(nameBackwardPtr + 4),
           *(nameBackwardPtr + 3),
           *(nameBackwardPtr + 2),
           *(nameBackwardPtr + 1),
           *(nameBackwardPtr));

    return 0;
}
