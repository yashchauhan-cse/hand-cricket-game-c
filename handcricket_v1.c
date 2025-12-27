#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// CAREER RUNS, WIN
int main() {
    srand(time(0));
    char playername[20];
    printf("\n\n\t~ ~ ~ ~ WELCOME TO HAND CRICKET ~ ~ ~ ~\n");
    printf("\n\tEnter player name : ");
    scanf(" %[^\n]", playername);
    while(1) {
        int toss_result = rand() % 2;
        int toss = -1;
        printf("\n\n\t----- MATCH STARTS -----");
        printf("\n\n\t--------- TOSS ---------");
        printf("\n\tHEADS OR TAILS (1 / 0) : ");
        scanf(" %d", &toss);
        if(toss == toss_result) {
            int inningState = -1;
            printf("\n\t%s HAS WON THE TOSS", playername);
            printf("\n\tBATTING OR BOWLING (1 / 0) : ");
            scanf("%d", &inningState);
            if(inningState == 1) {
                printf("\n\t%s will bat", playername);
                int playerRuns = 0, playerMove = 0;
                int pcBowl = -1;
                while(1) {
                    int pcBowl = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerMove);
                    if(playerMove >= 1 && playerMove <= 6) {
                        printf("\tPC : %d\n", pcBowl);
                        if(playerMove == pcBowl) {
                            printf("\t%s IS OUT AT %d RUNS!!!\n", playername, playerRuns);
                            break;
                        }
                        playerRuns += playerMove;
                    }
                    else {
                        printf("\n\tINVALID MOVE\n");
                        continue;
                    }
                }
                printf("\n\t%s HAS TO DEFEND %d RUNS\n", playername, playerRuns + 1);
                printf("\n\t%s WILL NOW BOWL", playername);
                int pcRuns = 0, pcMove = (rand() % 6) + 1;;
                int playerBowl = -1;
                while(1) {
                    int pcMove = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerBowl);
                    if(playerBowl >= 1 && playerBowl <= 6) {
                        printf("\tPC : %d\n", pcMove);
                        if(pcMove == playerBowl) {
                            printf("\n\tPC IS OUT AT %d RUNS!!!", pcRuns);
                            break;
                        }
                        pcRuns += pcMove;
                        if(playerRuns < pcRuns) {
                            break;
                        }
                    }
                    else {
                        printf("\n\tINVALID BOWL");
                        continue;
                    }
                }
                if(playerRuns > pcRuns) {
                    printf("\n\t%s WON BY %d RUNS !!!\n\n", playername, playerRuns - pcRuns);
                    break;
                }
                else if(playerRuns < pcRuns) {
                    printf("\n\tPC WINS !!!");
                    break;
                }
                else {
                    printf("\n\tA DRAW !!!");
                    break;
                }
            }
            else if(inningState == 0) {
                printf("\n\t%s WILL BOWL", playername);
                int pcRuns = 0, pcMove = (rand() % 6) + 1;;
                int playerBowl = -1;
                while(1) {
                    pcMove = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerBowl);
                    if(playerBowl >= 1 && playerBowl <= 6) {
                        printf("\tPC : %d\n", pcMove);
                        if(pcMove == playerBowl) {
                            printf("\n\tPC IS OUT AT %d RUNS!!!", pcRuns);
                            break;
                        }
                        pcRuns += pcMove;
                    }
                    else {
                        printf("\n\tINVALID BOWL\n");
                        continue;
                    }
                }
                printf("\n\tPC HAS TO DEFEND %d RUNS\n", pcRuns + 1);
                printf("\n\t%s WILL NOW BAT\n", playername);
                int playerRuns = 0, playerMove;
                int pcBowl = -1;
                while(1) {
                    int pcBowl = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerMove);
                    if(playerMove >= 1 && playerMove <= 6) {
                        printf("\tPC : %d\n", pcBowl);
                        if(pcBowl == playerMove) {
                            printf("\n\t%s IS OUT AT %d RUNS!!!\n", playername, playerRuns);
                            break;
                        }
                        playerRuns += playerMove;
                        if(pcRuns < playerRuns) {
                            break;
                        }
                    }
                    else {
                        printf("\n\tINVALID BOWL");
                        continue;
                    }
                }
                if(pcRuns > playerRuns) {
                    printf("\n\tPC WON by %d RUNS !!!\n\n", pcRuns - playerRuns);
                    break;
                }
                else if(pcRuns < playerRuns) {
                    printf("\n\t%s WINS !!!", playername);
                }
                else {
                    printf("\n\tA DRAW !!!");
                    break;
                }
            }
        }
        else {
            int inningState = rand() % 2;
            if(inningState == 0) {
                printf("\n\tPC WON THE TOSS AND CHOSE TO BOWL");
                printf("\n\t%s WILL BAT", playername);
                int playerRuns = 0, playerMove = 0;
                int pcBowl = -1;
                while(1) {
                    int pcBowl = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerMove);
                    if(playerMove >= 1 && playerMove <= 6) {
                        printf("\tPC : %d\n", pcBowl);
                        if(playerMove == pcBowl) {
                            printf("\t%s IS OUT !!!\n", playername);
                            break;
                        }
                        playerRuns += playerMove;
                    }
                    else {
                        printf("\n\tINVALID MOVE\n");
                        continue;
                    }
                }
                printf("\n\t%s HAS TO DEFEND %d RUNS\n", playername, playerRuns + 1);
                printf("\n\t%s WILL NOW BOWL", playername);
                int pcRuns = 0, pcMove = (rand() % 6) + 1;;
                int playerBowl = -1;
                while(1) {
                    int pcMove = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerBowl);
                    if(playerBowl >= 1 && playerBowl <= 6) {
                        printf("\tPC : %d\n", pcMove);
                        if(pcMove == playerBowl) {
                            printf("\n\tPC IS OUT AT %d RUNS!!!", pcRuns);
                            break;
                        }
                        pcRuns += pcMove;
                        if(playerRuns < pcRuns) {
                            break;
                        }
                    }
                    else {
                        printf("\n\tINVALID BOWL");
                        continue;
                    }
                }
                if(playerRuns > pcRuns) {
                    printf("\n\t%s WON by %d RUNS !!!\n\n", playername, playerRuns - pcRuns);
                    break;
                }
                else if(playerRuns < pcRuns) {
                    printf("\n\tPC WINS !!!");
                    break;
                }
                else {
                    printf("\n\tA DRAW !!!");
                    break;
                }
            }
            else if(inningState == 1) {
                printf("\n\tPC WON THE TOSS AND CHOSE TO BAT");
                printf("\n\t%s WILL BOWL", playername);
                int pcRuns = 0, pcMove = (rand() % 6) + 1;;
                int playerBowl = -1;
                while(1) {
                    pcMove = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerBowl);
                    if(playerBowl >= 1 && playerBowl <= 6) {
                        printf("\tPC : %d\n", pcMove);
                        if(pcMove == playerBowl) {
                            printf("\n\tPC IS OUT AT %d RUNS!!!", pcRuns);
                            break;
                        }
                        pcRuns += pcMove;
                    }
                    else {
                        printf("\n\tINVALID BOWL\n");
                        continue;
                    }
                }
                printf("\n\tPC HAS TO DEFEND %d RUNS\n", pcRuns + 1);
                printf("\n\t%s WILL NOW BAT\n", playername);
                int playerRuns = 0, playerMove;
                int pcBowl = -1;
                while(1) {
                    int pcBowl = (rand() % 6) + 1;
                    printf("\n\t%s : ", playername);
                    scanf(" %d", &playerMove);
                    if(playerMove >= 1 && playerMove <= 6) {
                        printf("\tPC : %d\n", pcBowl);
                        if(pcBowl == playerMove) {
                            printf("\n\n\t%s IS OUT AT %d RUNS!!!\n", playername, playerRuns);
                            break;
                        }
                        playerRuns += playerMove;
                        if(pcRuns < playerRuns) {
                            break;
                        }
                    }
                    else {
                        printf("\n\tINVALID BOWL");
                        continue;
                    }
                }
                if(pcRuns > playerRuns) {
                    printf("\n\tPC WON by %d RUNS !!!\n\n", pcRuns - playerRuns);
                    break;
                }
                else if(playerRuns > pcRuns)
                    printf("\n\t%s WINS !!!", playername);
                else {
                    printf("\n\tA DRAW !!!");
                    break;
                }
            }
        }
        int playState = -1;
        printf("\n\n\t----- MATCH ENDS -----");
        printf("\n\n\tDO YOU WANT TO PLAY ANOTHER MATCH ? (1 / 0) : ");
        scanf("%d", &playState);
        if(playState == 1)
            continue;
        else if(playState == 0) {
            printf("\n\n\tHOPE YOU ENJOYED PLAYING THIS GAME\n\n\t!!! Bye !!!\n\n");
            break;
        }
        else
            printf("\n\tINVALID CHOICE");
    }
    return 0;
}