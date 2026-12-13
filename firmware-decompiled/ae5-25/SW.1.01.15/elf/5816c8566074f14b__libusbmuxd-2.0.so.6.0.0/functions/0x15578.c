// 功能：将调用转发给外部函数 pthread_once。
// 名称：pthread_once
// 地址：0x15578
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;

  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}
