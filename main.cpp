#include <stdio.h>
#include <algorithm>
#include "pm_app_api.h"

#include <string>
#include <stdint.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

uint8_t activeCard = 1;
static constexpr uint8_t MAX_CARDS = 5;

static constexpr uint8_t MAX_HEALTH = 10;
uint8_t currentHealth = 9;

static constexpr uint8_t MAX_MANA = 7;
uint8_t currentMana = 3;


static constexpr uint8_t MAX_ROLLED = 6;

static constexpr int K_EXIT_KEY = 12;      // OS exit key ("_EXIT_")
static constexpr int K_ESC_KEY = 27;       // ESC from a USB keyboard

enum class cardTypes : uint8_t 
{
    Prism, //Multi effects through different turns
    Soil, //Adds things on later turns
    Reduction, //Reduces effects of played spells
    Leaping //Moves to different board state
};
enum class direction : uint8_t
{
    Right,
    Left,
    None
};
    

class Card {
  private: 
    std::string name;
    cardTypes type;
    std::string keyWord;
    int cost;
    int damage;
    int life;
    bool onBoard;

  public:
    Card(std::string n, cardTypes t, std::string kW,
     int c, int dmg, int lf, bool on)
    : name(n),
      type(t),
      keyWord(kW),
      cost(c),
      damage(dmg),
      life(lf),
      onBoard(on)
      {
      }
    
    std::string getName() const {return(name); }
    cardTypes getType() const {return(type); }
    std::string getWords() const {return(keyWord); }
    int getCost() const {return(cost); }
    int getDamage() const {return(damage); }
    int getLife() const {return(life); }
    bool isOnBoard() const {return(onBoard); }

    int cast() {
      if (currentMana < cost) {
        return 0;
      }
      else {
        currentMana -= cost;
        return 1;
      }
    }
};

static void moveActiveCard(std::string directionMove) {
  if (directionMove == "Right") 
  {
    if (activeCard >= MAX_CARDS) 
    {
      activeCard = 1;
    }
    else {
      activeCard += 1;
    }
  }
    
  else if (directionMove == "Left") {
    if (activeCard == 1) 
    {
      activeCard = MAX_CARDS;
    }
    else {
      activeCard -= 1;
    }
  }
}




// Card class
class Card {
    
};

// Graphics functions
void drawHUD() {
}

void drawOpponent() {
}

void drawBattlefield() {
}

void drawHand() {
}

void drawGame() {
    drawHUD();
    drawOpponent();
    drawBattlefield();
    drawHand();
}




// Main
int main() {
}




