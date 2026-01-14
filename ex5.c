#include <stdio.h>
#include <string.h>

int main(void){
    size_t length;
    char str[] = "hello";
    length = strlen(str);
    printf("%-10s\n", str);
    printf("%ld\n", length);
    return 0;
}