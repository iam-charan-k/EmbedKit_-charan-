#include<stdio.h>
#include<stdint.h>
#include<stdlib.h>

#define SIZE 8

uint8_t buf[SIZE];
uint32_t head,tail,new;
uint32_t cnt=0;

int cnt_buf();

int write_buf(uint8_t data){
	
	printf("[write] 0x%x-> ",data&0xff);
	if(cnt<SIZE){
		buf[head]=data;
		head=(head+1) & (SIZE-1);
		cnt++;
		printf("ok");
		cnt_buf();
	}
	else{

		printf("fail (buffer full)\n");
		return -1;
	}

	return data; 
}

int read_buf(uint8_t *p){

	printf("[Read] -> ");
	if(cnt>0){
		
		*p=buf[tail];
		tail=(tail+1)&(SIZE-1);
		cnt--;
		printf("0x%x",*p&0xff);
		cnt_buf();

	}
	else{
		printf("fail(buffer empty)\n");
		return -1;
	}

	return 0;
}


int cnt_buf(){
	
	printf(" (count=%d)\n",cnt);
	return cnt;

}

int main(){
  uint8_t data=0;

	printf("code started....\n");

	//1.fill buf & check cnt
	for(int i=0;i<8;i++){
		write_buf(0x41+i);
	}

	//2.write 0x99
	write_buf(0x99);

	//3.read 3 bytes
	for(int i=0;i<3;i++){
                read_buf(&data);
        }


	//4.write 3
	write_buf(0x49);
	write_buf(0x4a);
	write_buf(0x4b);
	
	//5.read all 8bytes
	for(int i=0;i<8;i++){
                read_buf(&data);
        }

	//6.read again empty buffer
        read_buf(&data);

		

	printf("code completed...\n");
}

