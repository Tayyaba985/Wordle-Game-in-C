#include<stdio.h>
#include<conio.h>
#include<strings.h>
int main()
{

 char theAnswer[6]="power";
 char theGuess[6];
 printf("Input a 5-letter word and press enter: ");
    scanf("%s", theGuess);
  char clue[6] = {'-', '-', '-', '-', '-', '\0'};
  for (int i=0; i<5; i++)
  {
    if (theGuess[i] == theAnswer[i])
        {
      clue[i] = 'G';
    }}
  for (int i=0; i<5; i++)
    {
    if (clue[i] == '-')
    {
      for (int j=0; j<5; j++)
        {
        if (theGuess[i] == theAnswer[j])
        {
          clue[i] = 'Y';
        }}}}
  printf("%s\n", clue);
}
