// 功能：功能未能确认；可见调用方 QNonContiguousByteDeviceFactory::create。
// 名称：FUN_4155a738
// 地址：0x4155a738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155a738(void *param_1)

{
  int iVar1;

  iVar1 = FUN_414d552c((int)param_1 + 4);
  if (iVar1 == 0) {
    (**(code **)((int)param_1 + 8))(param_1);
  }
  iVar1 = FUN_414d552c(param_1);
  if (iVar1 == 0) {
    operator_delete(param_1);
    return;
  }
  return;
}
