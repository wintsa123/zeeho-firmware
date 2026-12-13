// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：FUN_0017a730
// 地址：0x17a730
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017a730(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;

  iVar1 = FUN_0016f0a0();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_once(param_1,param_2);
  }
  return iVar1;
}
