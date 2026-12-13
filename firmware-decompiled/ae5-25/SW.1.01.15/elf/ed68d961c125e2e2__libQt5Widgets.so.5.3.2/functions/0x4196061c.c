// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_4196061c
// 地址：0x4196061c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4196061c(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_4196061c_1_41a2f02c;
  iVar1 = FUN_4186e0b6(param_1[0x28]);
  if (iVar1 == 0) {
    FUN_4188b090(param_1[0x28]);
  }
  FUN_4195feca(param_1 + 0x23);
  FUN_4195fe68(param_1 + 0x11);
  iVar1 = FUN_4186e0b6(param_1[10] + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)param_1[10]);
  }
  iVar1 = FUN_4186e0b6(param_1[1]);
  if (iVar1 == 0) {
    FUN_419546b0(param_1[1]);
  }
  return param_1;
}
