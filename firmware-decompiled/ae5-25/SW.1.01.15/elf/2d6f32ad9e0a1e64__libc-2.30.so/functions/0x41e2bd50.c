// 功能：实现 getutmpx：处理相关业务逻辑；操作全局量 LAB_41e2f904，使用常量 0x180。
// 名称：getutmpx
// 地址：0x41e2bd50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void getutmpx(utmp *__utmp,utmpx *__utmpx)

{
  (*(code *)&LAB_41e2f904)(__utmpx,__utmp,0x180);
  return;
}
