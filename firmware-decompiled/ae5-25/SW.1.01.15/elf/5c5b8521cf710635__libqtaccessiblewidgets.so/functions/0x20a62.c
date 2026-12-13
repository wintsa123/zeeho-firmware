// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_00020a62
// 地址：0x20a62
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020a62(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001cfce(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  return param_1;
}
