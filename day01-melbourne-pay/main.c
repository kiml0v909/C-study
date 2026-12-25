#include <stdio.h>

int main(){
  
const double hourly = 27.09;
double hours;

  /*
    사용자가 친 값을 소수점(%lf)으로 hours에 넣고 제대로 읽은 개수를 반환
    (정상 숫자면 1, "abc" 같은 글자면 0)
    !=1 성공 개수가 1이 아니면 -> 숫자가 아닌 걸 쳤을 때 
    return 1; 정상 종료(return 0;) 대신 "문제 생겨서 중단(1)" 바로 프로그램 끝내기
    */
  
if (scanf("%lf", &hours) !=1 || hours < 0) {
  printf("0이상의 숫자를 입력해주세요.\n");
  return 1;
}

double day = hourly * hours;

printf("예상 일급: %.2f\n", day);

if(hours >= 8) {
  printf("오늘 진짜 고생했어요!");
    } else {
    printf("오늘도 수고!"); }

return 0;
}
