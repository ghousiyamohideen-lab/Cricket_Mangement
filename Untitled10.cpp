#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PLAYERS 100
#define NAME_LEN 50
typedef struct {
    int id;
    char name[NAME_LEN];
    int runs;
    int wickets;
    int matches;
} Player;
void displayPlayer(Player p) {
    printf("%-5d %-20s %-10d %-10d %-10d\n",
           p.id, p.name, p.runs, p.wickets, p.matches);
}

void displayAllPlayers(Player players[], int count) {
    printf("\n%-5s %-20s %-10s %-10s %-10s\n",
           "ID", "Name", "Runs", "Wickets", "Matches");
    printf("-------------------------------------------------------------\n");
    for (int i = 0; i < count; i++) {
        displayPlayer(players[i]);
    }
}

void displayHighestRuns(Player players[], int count) {
    if (count == 0) {
        printf("\nNo players available.\n");
        return;
    }
    int maxIndex = 0;
    for (int i = 1; i < count; i++) {
        if (players[i].runs > players[maxIndex].runs) {
            maxIndex = i;
        }
    }
    printf("\nPlayer with Highest Runs:\n");
    printf("%-5s %-20s %-10s %-10s %-10s\n",
           "ID", "Name", "Runs", "Wickets", "Matches");
    printf("-------------------------------------------------------------\n");
    displayPlayer(players[maxIndex]);
}

int main() {
    Player players[MAX_PLAYERS];
    int count = 0;
    int choice;

    while (1) {
        printf("\n--- Cricket Management System ---\n");
        printf("1. Add Player\n");
        printf("2. Display All Players\n");
        printf("3. Display Player with Highest Runs\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n'); 
            continue;
        }

        if (choice == 1) {
            if (count >= MAX_PLAYERS) {
                printf("Player limit reached!\n");
                continue;
            }
            printf("Enter Player ID: ");
            scanf("%d", &players[count].id);
            printf("Enter Player Name: ");
            getchar(); 
            fgets(players[count].name, NAME_LEN, stdin);
            players[count].name[strcspn(players[count].name, "\n")] = '\0'; 
            printf("Enter Runs: ");
            scanf("%d", &players[count].runs);
            printf("Enter Wickets: ");
            scanf("%d", &players[count].wickets);
            printf("Enter Matches Played: ");
            scanf("%d", &players[count].matches);
            count++;
            printf("Player added successfully!\n");

        } else if (choice == 2) {
            displayAllPlayers(players, count);

        } else if (choice == 3) {
            displayHighestRuns(players, count);

        } else if (choice == 4) {
            printf("Exiting program.\n");
            break;

        } else {
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}

