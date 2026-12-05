#include <curses.h>

int main()
{
	initscr();			// Start curses mode
	printw("Hello, World!");	// Print Hello World
	refresh();			// Print to the terminal
	getch();			// Wait for user input
	endwin();			// End curses mode

	return 0;
}
