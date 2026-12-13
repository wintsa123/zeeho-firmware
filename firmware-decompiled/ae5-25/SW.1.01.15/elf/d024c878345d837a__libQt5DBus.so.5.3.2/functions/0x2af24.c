// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_0002af24
// 地址：0x2af24
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0002af24(int *param_1)

{
  int iVar1;

  iVar1 = FUN_00022ef4(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  return param_1;
}
