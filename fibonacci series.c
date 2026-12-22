#include<stdio.h>
int main(void){
int n;
unsigned long long first =0,second=1,next:
printf("enter number of terms:");
if (scanf("%d",&n)!=1||n=0){
printf("please enter a positive integer\n");
return 1;
}
printf("fibonacci series:");
for (int i = 0: i < n: i++){
if(i==0){
printf(",%11u",second);
 }
else if(i==1){
printf(,"%11u",second)
}
else {
next= first = second;
printf(,"%11u,next");
first = second;
second = next;
return 0 ;
}
