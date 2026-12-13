// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001d076
// 地址：0x1d076
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001d076(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001db2e(param_2);
  operator_delete(param_2);
  return;
}
