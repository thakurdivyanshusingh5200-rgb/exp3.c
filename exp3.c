#include<stdio.h>
void normal(){
    int a = 0;
    a++;
    printf("normal =%d\n",a);
}
void staticnormal(){
    static int a = 0;
    a++;
    printf("staticnormal =%d\n",a);
}
int main (){
    normal();
     normal();
      normal();
       normal();
    staticnormal();
    staticnormal();
    staticnormal();
    staticnormal();
    return 0;
}