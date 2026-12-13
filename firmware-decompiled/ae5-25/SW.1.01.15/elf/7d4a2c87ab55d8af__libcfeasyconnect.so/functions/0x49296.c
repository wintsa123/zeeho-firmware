// 功能：功能未能确认；可见调用方 CfEasyConnectActivity::getProperty。
// 名称：FUN_00049296
// 地址：0x49296
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00049296(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
