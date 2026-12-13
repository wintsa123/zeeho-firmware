// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_41989090
// 地址：0x41989090
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41989090(int *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  if (DAT_41a3a734 == -1) {
    DAT_41a3a734 = -2;
  }
  return param_1;
}
