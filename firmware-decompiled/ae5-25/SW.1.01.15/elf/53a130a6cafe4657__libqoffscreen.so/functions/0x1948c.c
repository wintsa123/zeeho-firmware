// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
// 名称：FUN_0001948c
// 地址：0x1948c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int * FUN_0001948c(int *param_1)

{
  int iVar1;

  iVar1 = FUN_00019460(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  return param_1;
}
