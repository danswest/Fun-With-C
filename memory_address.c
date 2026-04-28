#include <stdio.h>

int main(void) {
    int i;

    while ( i > 0) {
    printf("Enter number to see its memory address: ");
    scanf("%d", &i);

        if (i > 0) {

                printf("Number choosen: %d\n", i);
                printf("Memory address: %p\n", (void*)&i);
                printf("Size: %zu bytes\n\n", sizeof(i));

        } else {
                printf("Needs to be a posative whole number\n.");
        }
    }
    return 0;
}
