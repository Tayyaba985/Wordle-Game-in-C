#include<stdio.h>
#include<conio.h>
#include<strings.h>
int main()
{
char word[6]="power";
char try[6];
printf("try 1:");
gets(try);
char ans[3];char x[3]; char y[3];char z[3];
char l[3]; char m[3]; char n[3];
int i ,j,k;
for(i=0;i<5;i++)
{
x[3]=word[i];
y[3]=try[i];
z[3]=strcmp(x,y);
if(z[3]='0')
{ans[i]='*';}
}
for(j=0;j<5;j++)
{
l[3]=word[i];
m[3]=try[j];
n[3]=strcmp(l,m);
if(n[3]='0')
{ans[j]='?';}
}
for(k=0;k<5; k++)
{
if(ans[k]!='0')
{ans[k]='_';}
printf("%c\n",ans[k]);
}
}
