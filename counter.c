#include <stdio.h>

int counter() {
    static int count;
    count++;
    printf("Count = %d\n", count);
    return count;
}

int main() {
    counter();
    counter();
    counter();
    return 0;
}
