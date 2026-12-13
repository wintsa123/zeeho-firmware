// 功能：功能未能确认；可见对 pthread_mutex_lock 的调用。
// 名称：FUN_003319f4
// 地址：0x3319f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003319f4(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0032d4b4();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_lock(param_1);
  }
  return iVar1;
}
