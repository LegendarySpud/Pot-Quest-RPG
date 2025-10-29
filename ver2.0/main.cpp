#include <iostream>
#include <ctime>

using str_t = std::string;

int main() {
    srand(time(0));
    str_t input;
    int prediction;
    bool validGuess;
    int turns = 0;
    int pog = 0;
    int pogMax = 0;
    std::cout << "\nYou embark on a quest in the search for gold, but beware foes who stand ahead.\n";
    std::cout << "You must predict who will lay at every step, lest you perish.\n\n";
    std::cout << "Press enter to continue... ";
    std::getline(std::cin, input);

    bool loop = true;
    do {
	turns++;
        int foe = rand() % 3 + 1;
        validGuess = true;

        do {
	    std::cout << "\n\n--- Turn " << turns << " ---\n\n";
	    std::cout << "You have " << pog << " pots of gold.\n\n";
            std::cout << "For your prediction, type the number:\n";
            std::cout << "1) Pot of Gold\n";
            std::cout << "2) Double Tailed Dragon\n";
            std::cout << "3) Purple Ryan\n";
	    if (!validGuess) {std::cout << "\nPlease input valid guess\n";}
            std::cout << "--> "; 
            std::getline(std::cin, input);

            try {
                prediction = std::stoi(input);
                if ((prediction >=1) && (prediction <=3)) {
                    validGuess = true;
                }
		else {
		    validGuess = false;
		}
            } catch (const std::invalid_argument& e) {
                validGuess = false;
            }
        } while (!validGuess);

	if (foe==1 && prediction==1) {
	    std::cout << "\nYou see a gold pot, and pick it up!\n";
	    pog += 1;
	}
	else if (foe==1 && prediction!=1) {
	    std::cout << "\nYou see a gold pot, but didn't expect it. You leave it behind.\n";
	}
	else if (foe==2 && prediction==2) {
	    std::cout << "\nYou see a double tailed dragon, but you were prepared! You fought him off.\n";
	}
	else if (foe==2 && prediction!=2) {
	    if (pog==0) {
		std::cout << "\nYou see a double tailed dragon, but you have no gold to give him! He kills you, your journey ends here.\n";
		loop = false;
	    }
	    else {
		std::cout << "\nYou see a double tailed dragon, you give him a pot of gold and he leaves you, for now.\n";
		pog -= 1;
	    }
	}
	else if (foe==3 && prediction==3) {
	    std::cout << "\nYou see Purple Ryan, but you were prepared! You fought him off.\n";
	}
	else if (foe==3 && prediction!=3) {
	    if (pog==0) {
		std::cout << "\nYou see Purple Ryan, but you have no gold to give him! He kills you, your journey ends here.\n";
		loop = false;
	    }
	    else {
		std::cout << "\nYou see Purple Ryan, you give him a pot of gold and he leaves you, for now.\n";
		pog -= 1;
	    }
	}

	if (pog>pogMax) {pogMax=pog;}

	std::cout << "Press anything to continue... ";
        std::getline(std::cin, input);

    } while (loop);

    std::cout << "\nYou survived " << turns << " turn(s).\n";
    std::cout << "You achieved a peak of " << pogMax << " pot(s) of gold.\n";

    return 0;
}
