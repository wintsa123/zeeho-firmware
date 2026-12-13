// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_4187c7f8
// 地址：0x4187c7f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4187c7f8(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_4187c7f8_1_41a27180;
  iVar1 = FUN_4186e0b6(param_1[0x25]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x25]);
  }
  FUN_4187c7ce(param_1 + 0x24);
  FUN_4187c7ce(param_1 + 0x23);
  FUN_4187c7ce(param_1 + 0x22);
  FUN_4187c7ce(param_1 + 0x21);
  FUN_41878336(param_1 + 0x1f);
  FUN_41878336(param_1 + 0x1e);
  FUN_418782a4(param_1);
  return param_1;
}
