
Basic Forks and C Style Development 
Description 
this project is part of Assignment 2. it focuses on process creation fork() and C programming development. 
we also talked about the linker how to link between multiple C files together and the loader and how to outrput the shared library dependencies of the program. 
Contents:
process_creation.c: demonstrates process creation using fork()
file1.c and file2.c: linking multiple C files 
simple_program.c: a program used to insepct shared libraries 
Makefile: automates the compilation process
answers.txt: explains the execrcies, linker, loader and the Makefile.
Requirements:
GCC compiler 
Make library 

To compile all programs run: make 
to run each one: 
./process_creation 
./output_program 
./simple_program 
to remove  the already executed files: make clean 
to display the shared libraries required by the program, run: ldd simple_program 
# OS_Processes
assignment2_Basic forks and C Style Development
