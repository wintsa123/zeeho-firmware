// 功能：功能未能确认；可见函数指针操作。
// 名称：bzero
// 地址：0x41dcb3b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void bzero(void *__s,size_t __n)

{
  (*(code *)&LAB_41e2f8d4)(__s,0,__n);
  return;
}
