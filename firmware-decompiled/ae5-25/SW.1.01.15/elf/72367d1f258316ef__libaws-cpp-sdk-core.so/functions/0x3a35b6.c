// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：FUN_003a35b6
// 地址：0x3a35b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003a35b6(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;

  iVar1 = FUN_0036b318();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_once(param_1,param_2);
  }
  return iVar1;
}
