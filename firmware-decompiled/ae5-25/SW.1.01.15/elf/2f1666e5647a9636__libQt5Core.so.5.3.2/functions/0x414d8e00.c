// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_414d8e00
// 地址：0x414d8e00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d8e00(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_414d8e00_1_41782b58;
  iVar1 = FUN_414d5546(param_1[0x1b]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x1b]);
  }
  *param_1 = &PTR_FUN_414d8370_1_41782b40;
  iVar1 = FUN_414d5546(param_1[0x18]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x18]);
  }
  FUN_414d541c(param_1);
  return param_1;
}
