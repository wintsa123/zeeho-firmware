// 功能：将调用转发给外部函数 pthread_cancel。
// 名称：pthread_cancel
// 地址：0x15560
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cancel(pthread_t __th)

{
  int iVar1;

  iVar1 = pthread_cancel(__th);
  return iVar1;
}
