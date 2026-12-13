// 功能：功能未能确认；可见调用方 EasyConnectPlugin::getEasyConnectModule。
// 名称：FUN_00024b10
// 地址：0x24b10
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void FUN_00024b10(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
