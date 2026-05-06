#include <stdio.h>

int main(){
    
    int m = 29;
    int *ab;
    ab = &m;

    printf("m: %p\n", &m);
    printf("m: %d\n", m);
    printf("ab: %p\n", ab);
    printf("ab: %d\n", *ab);
    
    *ab = 34;
    
    printf("ab: %d\n", m);
    printf("ab: %p\n", *ab);
    
    *ab = 7;
    
    printf("m: %d\n", m);
    
    return 0;
}