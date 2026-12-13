// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_41877188
// 地址：0x41877188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41877188(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41877188_1_41a27158;
  FUN_41878336(param_1 + 0x1d);
  iVar1 = FUN_4186e0b6(param_1[0x1c]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x1c]);
  }
  FUN_418782a4(param_1);
  return param_1;
}
