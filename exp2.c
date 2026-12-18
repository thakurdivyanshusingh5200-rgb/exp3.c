#include<stdio.h>
void fun ()
{
    int a =5;
    printf("a in fun = %d\n",a);
}
int main(){
    int a=100;
    fun ();
    printf("a is main =%d\n",a);
    return 0;
}