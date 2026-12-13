// 功能：功能未能确认；可见函数指针操作。
// 名称：getutmpx
// 地址：0x41e2bd50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void getutmpx(utmp *__utmp,utmpx *__utmpx)

{
  (*(code *)&LAB_41e2f904)(__utmpx,__utmp,0x180);
  return;
}
