#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int x;
    int *p = malloc(sizeof(int));


    printf("Enter value for X: ");
    scanf("%d", &x);

    printf("Enter value for *p: ");
    scanf("%d", &*p);

    printf("x value: %d\n", x);
    printf("&x (stack): %p\n", (void *)&x);

    printf("*p value: %d\n", *p);
    printf("p  (heap):  %p\n", (void *)p);
    printf("&p (stack): %p\n", (void *)&p);

    free(p);
    return 0;
}
