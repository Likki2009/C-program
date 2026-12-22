#include<stdio.h>
int main(void){
int n,temp,rem,sum=0
printf("enter a 3 digit number");
scanf("%d",&n);
temp=n;
while(temp>0){
rem=temp%10;
sum+=rem*rem*rem
temp%=10
}
if sum==n)
printf("Armstrong number\n");
else
printf("not an armstrong number\n");
return 0 ;
}
