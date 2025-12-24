#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char computer_move();
char convert_int_to_move(int move);
void check_win(char player, char computer, int *wins, int *losses, int *ties);

int main() {
  srand(time(NULL));
  int wins = 0;
  int losses = 0;
  int ties = 0;
  char player;
  bool playing = true;
  // TODO: make sure player entered a value of r, p, or s
  // if not redo the loop
  while (playing) {
    printf("Pick one (r)ock, (p)aper, (s)cissors: ");
    scanf(" %c", &player);
    if (player == 'q' || player == 'Q') {
      break;
    } else {
      char computer = computer_move();
      printf("Computer move was %c\n", computer);
      printf("Your move was %c\n", player);
      check_win(player, computer, &wins, &losses, &ties);
      printf("Wins %d, Losses %d, Ties %d \n", wins, losses, ties);
    }
  }

  return 0;
}

char convert_int_to_move(int move) {
  if (move == 0) {
    return 'r';
  } else if (move == 1) {
    return 'p';
  } else {
    return 's';
  }
}

char computer_move() {
  int random_num = (rand() % 3);
  return convert_int_to_move(random_num);
}

void check_win(char player, char computer, int *wins, int *losses, int *ties) {
  if (player == computer) {
    (*ties)++;
  } else if ((player == 'r' && computer == 's') ||
             (player == 'p' && computer == 'r') ||
             (player == 's' && computer == 'p')) {
    (*wins)++;
  } else {
    (*losses)++;
  }
}
