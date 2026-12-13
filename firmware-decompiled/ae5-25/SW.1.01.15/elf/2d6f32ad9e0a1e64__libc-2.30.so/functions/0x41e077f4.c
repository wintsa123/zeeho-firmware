// 功能：功能未能确认；可见对 strerror_r 的调用。
// 名称：FUN_41e077f4
// 地址：0x41e077f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e077f4(int param_1)

{
  char *pcVar1;
  char acStack_408 [1028];

  pcVar1 = strerror_r(param_1,acStack_408,0x400);
  FUN_41db7a70(0,": %s",pcVar1);
  return;
}
