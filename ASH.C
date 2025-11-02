   #include<stdio.h>
   #include<conio.h>
   #include<time.h>
   #include<stdlib.h>
   int main()
   {
   int num,random;
   char choice;
   do
   {
   clrscr();
   printf("======rock paper scissors======\n\n");
   printf("1. rock\n 2.paper\n 3.scissors\n");
   printf("\nenter your choice(1-3):");
   scanf("%d",&num);
   if (num< 1|| num>3)

   {
   printf("\n invalid choice selected. please try again.");
   getch();
   continue;
   }
   srand(time(0));
   random =(rand()%3)+1;
   printf("\n you chose:");
   if(num ==1)printf("rock");
  else if(num ==2)printf("paper");
  else printf("scissors");
  printf("\n computer chose:");
  if (random ==1) printf("rock");
  else if (random ==2)printf("paper");
  else printf("scissors");
  if (num == random) printf("\n \n its a draw!");
  else if ((num == 1&& random ==3)|| (num == 2&& random == 1)||(num == 3&& random == 2)) printf("\n\n you wins!");
  else printf("\n\n computer wins!");
  printf("\n\n do you want to play again?(y\n):");
  choice = getch();
  }
  while (choice == 'y' || choice == 'y');
  printf( "\n\n thanks for playing!");
  getch();
  return 0;
  }


