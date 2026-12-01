#include<stdio.h>
 typedef struct details{
        int health;
        int energy;
        int hunger;
        
    }player_details;;
int main(){
    player_details player = {100, 100, 0};
   
    printf("Welcome to the survival game!\n");
    printf("You are in a forest and you need to survive.\n");
    int choice;
    int turn = 0;
    
    while(1){
        turn++;
        printf("---Day---%d\n",turn);
        if(turn == 1){
            printf("Wild animals attack\n");
            player.health = player.health - 35;
            player.energy = player.energy - 10;
            player.hunger = player.hunger + 10;
            if(player.hunger < 0){
                player.hunger = 0;
            }
            if(player.energy<0){
                player.energy = 0;

            }
        }
        else if(turn ==2){
            printf("Heavy rainfall starts. You are wet and freezing!\n");
            player.energy = player.energy - 20;
            player.health = player.health - 30;
            
            if(player.hunger < 0){
                player.hunger = 0;
            }
            if(player.energy<0){
                player.energy = 0;

            }
        }
        else if(turn == 3){
            printf("You drank from a contaminated stream! You feel sick.\n");
            player.health = player.health - 20;
            player.energy = player.energy - 20;
            if(player.hunger < 0){
                player.hunger = 0;
            }
            if(player.energy<0){
                player.energy = 0;

            }

        }
        else if(turn == 4){
            printf("A dense fog rolls in. You wander in circles for hours, completely lost!\n");
            player.energy -= 30;
            player.hunger += 20;
            player.health -= 5;
        
        if(player.hunger < 0){
                player.hunger = 0;
            }
        }
        if (player.health <= 0 || player.hunger >= 100 || player.energy <=0) {
printf("\nYou did not survive the wilderness. Game Over!\n");
    break; 
}
        
        printf("Your current status is:\n");
        printf("Health :%d\nEnergy :%d\nHunger :%d\n",player.health, player.energy, player.hunger);


    printf("Enter 1 search for food\n 2 Make a fire\n 3 rest\n:");
    scanf("%d", &choice);
    switch(choice){
        case 1:
            printf("You found some berries and ate them.\n");
            player.energy = player.energy - 10;
            player.hunger = player.hunger - 20;
            player.health = player.health + 20;
            if(player.hunger < 0){
                player.hunger = 0;
            }
            if(player.energy < 0){
                player.energy = 0;
            }
            if(player.health>100){
                player.health = 100;
            }
            
            break;
        case 2:
            printf("You made a fire to keep yourself warm.\n");
            player.energy = player.energy - 20;
            player.hunger = player.hunger + 10;
            if(player.hunger > 100){
                player.hunger = 100;
            }
            if(player.energy < 0){
                player.energy = 0;
            }

            break;
        case 3:
            printf("You rested and regained some energy.\n");
            player.energy = player.energy + 20;
            player.hunger = player.hunger + 5;
            player.health = player.health + 15;
            if(player.energy > 100){
                player.energy = 100;
            }
            if(player.hunger > 100){
                player.hunger = 100;
            }
            if(player.health>100){
                player.health = 100;
            }
            break;
        default:
            printf("Invalid choice. You lost your chance to survive.\n");
    }
    printf("Your current status is:\n");
    printf("Health :%d\nEnergy :%d\nHunger :%d\n",player.health, player.energy, player.hunger);
    



if (turn >= 4) {
    printf("\nRescue arrives! You survived the wilderness! You win!\n");
    break; 
}
  
}

return 0;
}