#include <stdio.h>
#include <string.h>

struct Candidate {
    int id;
    char name[50];
    int votes;
};

struct Candidate candidates[5];
int candidateCount = 3;

void initializeCandidates() {
    candidates[0].id = 1;
    strcpy(candidates[0].name, "Archit");
    candidates[0].votes = 0;

    candidates[1].id = 2;
    strcpy(candidates[1].name, "Ruchir");
    candidates[1].votes = 0;

    candidates[2].id = 3;
    strcpy(candidates[2].name, "Ram");
    candidates[2].votes = 0;
}

void displayCandidates() {
    int i;
    printf("\n===== Candidate List =====\n");
    for(i = 0; i < candidateCount; i++) {
        printf("%d. %s\n", candidates[i].id, candidates[i].name);
    }
}

void castVote() {
    int choice;
    
    displayCandidates();

    printf("\nEnter Candidate ID to Vote: ");
    scanf("%d", &choice);

    int found = 0;

    for(int i = 0; i < candidateCount; i++) {
        if(candidates[i].id == choice) {
            candidates[i].votes++;
            printf("\nVote Cast Successfully!\n");
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("\nInvalid Candidate ID!\n");
    }
}

void showResults() {
    int i;

    printf("\n===== Voting Results =====\n");

    for(i = 0; i < candidateCount; i++) {
        printf("%s : %d Votes\n",
               candidates[i].name,
               candidates[i].votes);
    }
}

void declareWinner() {
    int i;
    int winnerIndex = 0;

    for(i = 1; i < candidateCount; i++) {
        if(candidates[i].votes > candidates[winnerIndex].votes) {
            winnerIndex = i;
        }
    }

    printf("\n===== Winner =====\n");
    printf("%s won with %d votes!\n",
           candidates[winnerIndex].name,
           candidates[winnerIndex].votes);
}

int main() {
    int choice;

    initializeCandidates();

    do {
        printf("\n");
        printf("=================================\n");
        printf("      ONLINE VOTING SYSTEM\n");
        printf("=================================\n");
        printf("1. View Candidates\n");
        printf("2. Cast Vote\n");
        printf("3. View Results\n");
        printf("4. Declare Winner\n");
        printf("5. Exit\n");
        printf("=================================\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                displayCandidates();
                break;

            case 2:
                castVote();
                break;

            case 3:
                showResults();
                break;

            case 4:
                declareWinner();
                break;

            case 5:
                printf("\nThank You for Using the Voting System!\n");
                break;

            default:
                printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while(choice != 5);

    return 0;
}