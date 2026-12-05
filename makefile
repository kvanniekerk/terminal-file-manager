make:
	gcc -o hello hello.c -l ncurses
run:
	./hello
clean:
	rm hello
