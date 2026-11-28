#include <stdio.h> 
#include <unistd.h>  
int main(){
pid_t pid= fork();
if(pid == 0){
printf("This is the child process.pid: %d\n", getpid());
}
else if(pid > 0){
printf("This is the parent process. pid: %d\n", getpid());
}
else{
printf("fork creation failed !\n");
}
return 0;
}

