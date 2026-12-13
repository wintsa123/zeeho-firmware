// 功能：功能未能确认；可见调用方 BlueToothModulePlugin::getBtModule。
// 名称：FUN_0002bae6
// 地址：0x2bae6
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002bae6(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
