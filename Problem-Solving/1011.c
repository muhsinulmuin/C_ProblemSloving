#include <stdio.h>

int main(){

    double rad;
    double pi = 3.14159;
        
    scanf("%lf", &rad);

    printf("VOLUME = %.3lf", (4.0/3.0) * pi * rad * rad * rad);
    return 0;
}