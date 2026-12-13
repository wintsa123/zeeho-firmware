// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_0003e0a4
// 地址：0x3e0a4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003e0a4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  return param_1;
}
