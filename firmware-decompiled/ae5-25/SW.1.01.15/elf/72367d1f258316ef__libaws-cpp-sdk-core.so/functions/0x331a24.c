// 功能：功能未能确认；可见对 pthread_mutex_unlock 的调用。
// 名称：FUN_00331a24
// 地址：0x331a24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00331a24(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0032d4b4();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
