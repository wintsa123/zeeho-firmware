// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_41880138
// 地址：0x41880138
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41880138(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41880138_1_41a27194;
  iVar1 = FUN_4186e0b6(param_1[0x1c]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x1c]);
  }
  FUN_418782a4(param_1);
  return param_1;
}
