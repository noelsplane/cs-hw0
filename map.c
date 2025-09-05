#include <stdio.h>
#include <stdlib.h>

static int static_data = 42;

void recur(int depth) {
    int stack_var;
    printf("recur call %d: stack@ %p\n", depth, (void*)&stack_var);
    if (depth > 0) recur(depth - 1);
}

int main() {
    int main_stack;
    void *heap1 = malloc(16);
    void *heap2 = malloc(16);

    printf("_main @ %p\n", (void*)main);
    printf("recur @ %p\n", (void*)recur);
    printf("_main stack: %p\n", (void*)&main_stack);
    printf("static data: %p\n", (void*)&static_data);
    printf("Heap: malloc 1: %p\n", heap1);
    printf("Heap: malloc 2: %p\n", heap2);
    recur(3);
    free(heap1);
    free(heap2);
    return 0;
}
