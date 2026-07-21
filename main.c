#include<stdio.h>
#include"arith.h"

int main() {
int a=10,b=5;
printf("Addition : %d + %d = %d\n",a,b,add(a,b));
printf("subtraction : %d + %d = %d\n",a,b,sub(a,b));
printf("multiplication : %d + %d = %d\n",a,b,mul(a,b));
printf("division : %d + %d = %.2f\n",a,b,div(a,b));
return 0;
}

