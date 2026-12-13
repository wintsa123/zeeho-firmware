// 功能：功能未能确认；可见调用方 BlueToothModuleImpl::~BlueToothModuleImpl。
// 名称：FUN_00036e58
// 地址：0x36e58
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_00036e58(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}
