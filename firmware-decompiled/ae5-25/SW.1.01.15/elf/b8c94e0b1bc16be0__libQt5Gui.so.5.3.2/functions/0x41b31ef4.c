// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_41b31ef4
// 地址：0x41b31ef4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b31ef4(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QHashData::detach_helper
                    ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_41b2d3b2 + 1,
                     (int)(FUN_41b2cb8a + 1),0x18);
  iVar2 = FUN_41ad6ab4(*param_1 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  *param_1 = iVar1;
  return;
}
