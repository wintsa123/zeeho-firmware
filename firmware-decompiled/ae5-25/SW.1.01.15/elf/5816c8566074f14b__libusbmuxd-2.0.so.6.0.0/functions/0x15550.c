// 功能：功能未能确认；可见对 pthread_kill 的调用。
// 名称：FUN_00015550
// 地址：0x15550
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

bool FUN_00015550(pthread_t param_1)

{
  int iVar1;

  iVar1 = pthread_kill(param_1,0);
  return iVar1 == 0;
}
