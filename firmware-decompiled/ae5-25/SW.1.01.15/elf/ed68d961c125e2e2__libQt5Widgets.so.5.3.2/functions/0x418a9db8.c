// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// 名称：FUN_418a9db8
// 地址：0x418a9db8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9db8(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QHashData::detach_helper
                    ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_418b779a + 1,
                     (int)(FUN_418b57c6 + 1),0x18);
  iVar2 = FUN_4186e0b6(*param_1 + 8);
  if (iVar2 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  *param_1 = iVar1;
  return;
}
