#include<stdio.h>

int main(){
    int code_product_1, code_product_2, unit_producut_1, unit_producut_2;
    float price_1, price_2, total;


    (scanf("%d %d %f", &code_product_1, &unit_producut_1, &price_1)  &&
    scanf("%d %d %f", &code_product_2, &unit_producut_2, &price_2) );

        total = (unit_producut_1*price_1) + (unit_producut_2*price_2);

        printf("VALOR A PAGAR: R$ %.2f\n", total);
    

}