# Rock-Paper-Scissor-Game
The Rock Paper Scissors game is a console-based program developed in C language where the user plays against the computer. Using random number generation, it selects choices and decides the winner based on game rules. It demonstrates loops, conditionals, and basic logic implementation in C.
Features

User Interaction:
The game provides a clear and simple text-based interface for the player to select Rock, Paper, or Scissors.

Randomized Computer Choice:
The computer uses the rand() function to select a move randomly, ensuring fairness and unpredictability.

Instant Results:
After each round, the result (Win, Lose, or Draw) is displayed immediately.

Rule-Based Decision Logic:
The program applies standard Rock-Paper-Scissors rules:

Rock beats Scissors

Scissors beats Paper

Paper beats Rock

Portable and Lightweight:
The game runs on any C compiler and requires minimal system resources.

Easy to Understand:
The program uses basic C constructs, making it an excellent learning example for beginners in programming.

🧠 Concepts Used

Input/Output (I/O) Functions:

printf() for displaying messages.

scanf() for taking user input.

Random Number Generation:

rand() and srand(time(0)) are used to generate a random choice for the computer.

Conditional Statements:

if-else statements determine the winner based on player and computer choices.

Arrays:

A simple string array (char *choices[]) stores Rock, Paper, and Scissors as options for easy access.

Logical Operators:

Used in conditional comparisons to evaluate winning combinations.

Modular Programming Concept:

The program can be extended using functions for better structure (e.g., separate functions for displaying results or taking input).

Loops (optional enhancement):

The program can be modified to include loops to play multiple rounds.

⚙️ How It Works

Step 1: Start the Program
The game welcomes the user and displays options for Rock, Paper, or Scissors.

Step 2: Player Input
The player enters a number (1 for Rock, 2 for Paper, 3 for Scissors).

Step 3: Computer’s Choice
The program generates a random number between 1 and 3 to simulate the computer’s move.

Step 4: Display Choices
Both player and computer choices are displayed on the screen.

Step 5: Compare and Decide
Using conditional logic, the program checks the combination:

If both choices are the same → Draw.

If the player’s choice beats the computer’s → Player Wins.

Otherwise → Computer Wins.

Step 6: Display Result
The result is shown to the user, and the game ends.
