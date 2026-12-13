// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_41affa42
// 地址：0x41affa42
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41affa42(undefined4 *param_1)

{
  int iVar1;

  FUN_41affba0(param_1 + 2);
  FUN_41affba0(param_1 + 1);
  iVar1 = FUN_41ad6ab4(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  if (DAT_41bfab2c == -1) {
    DAT_41bfab2c = -2;
  }
  return param_1;
}
