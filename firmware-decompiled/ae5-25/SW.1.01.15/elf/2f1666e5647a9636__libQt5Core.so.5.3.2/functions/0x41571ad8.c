// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_41571ad8
// 地址：0x41571ad8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41571ad8(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &DAT_41782fe0;
  iVar1 = FUN_414d5546(param_1[0x15] + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((QHashData *)param_1[0x15],(_func_void_Node_ptr *)&DAT_41571ad5);
  }
  FUN_4154ead6(param_1 + 4);
  FUN_4154eaa0(param_1);
  return param_1;
}
