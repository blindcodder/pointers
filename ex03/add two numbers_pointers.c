#include <stdio.h>

int main(){
    int a, b;
    int *p1;
    int *p2;
    int sum;
    
    p1 = &a;
    p2 = &b;
    
    printf("enter first number: ");
    scanf("%d", &a);
    printf("enter second number: ");
    scanf("%d", &b);
    
    sum = *p1 + *p2;
    printf("result: %d", sum);
    
    return 0;
}
