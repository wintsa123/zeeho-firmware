// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_41ae37e4
// 地址：0x41ae37e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae37e4(int *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  return param_1;
}
