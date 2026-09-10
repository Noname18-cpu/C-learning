#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char name[20];
    int hp  = 3;
    char *asteroid ="☄️";
    int choice;
    int score = 0;
    int round = 1;
    int again;

    srand(time(NULL));

    printf("==========================\n");

printf("===========================\n");
   
printf("        SPACE COWBOY 🚀\n");
printf("===========================\n");

      game_start:
      printf("enter your ship name: ");
      scanf("%19s",name);
      printf("\nWelcome aboard, %s! 🚀\n");
      printf("❤️ HP: %d\n",hp);
      while (hp > 0) {
        int event = rand() % 3;
        if (event == 0) {
             printf("☄️Astroid incoming!\n");
          }
          else if (event == 1) {
            printf("🛸Enemy ship incoming!\n");
          }
          else {
            printf("📡A mysterius signal appears!\n");
          
        }
        printf("\n🌌 ROUND %d\n", round);

        if (event == 1) {
          printf("☢️ Enemy is attacking!\n");
        }
     
         
         if (event == 2) {
          score = score +50;
          printf("📡You discobered a mysterius signal!\n");
          printf("⭐ Bonus score: 50\n");
          printf("⭐ score: %d\n",score);
         }
         if (event == 0 || event == 1) {
        
         
      printf("\nwhat will you do?\n");
      printf("1. 🔫Shoot\n");
      printf("2. 🛡️Dodge\n");
      printf("3. 😐Do nothing\n");
      printf("Choose: ");
      scanf("%d",&choice);

      if (event == 1) {
        if (choice ==1) {
          score = score + 150;
          printf("🔫 You destroyed the enemy ship!\n");
          printf("⭐ score: %d\n",
          score);
        }
      else if (choice == 2) {
        printf("🛡️ You escaped the enemy attack!\n");
      }
        
      }

      printf("\nYou chose option %d!\n",choice);

      if(choice == 1) {
        printf("🔫 You fired at the asteroid!\n");
        score = score + 100;
        printf("⭐ score: %d\n", score);
      }
      else if (choice == 2) {
        printf("🛡️ You dodged the asteroid!\n");
        score=score +25;
        printf("⭐ Score: %d\n",score);
      }
      else if (choice == 3) {
        printf("😐 You did nothing...\n");
      }
      else {
        printf("❌ Invalid choice!\n");
     }
    } // ← CLOSE if (event == 0)

   if (choice == 3) {
      hp = hp -1;
      if (event == 0) {
      printf("💥 The asteroid hit you!\n");
      }
      else if (event == 1) {
        printf("💥 The enemy ship attacked you!\n");
      }
      else {
        printf("💥 You ignored the signal!\n");
       
      }
      printf("❤️ HP: %d\n", hp);
   }

   if (hp <= 0) {
      printf ("\n ☠️ GAME OVER ☠️\n");
   }
   
    round = round + 1; 
   }   
   printf("\n🏆 FINAL SCORE: %d\n",score); 

    printf("\nplay again? 1=Yes,2=No:");
    scanf("%d",&again);
    if (again == 1) {
      hp =3;
      score =0;
      round =1;
      goto game_start;
    }
 return 0;
  }