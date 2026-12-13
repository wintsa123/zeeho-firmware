// 功能：功能未能确认；可见对 PropertyClose 的调用。
// 名称：FUN_00023f8c
// 地址：0x23f8c
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00023f8c(int *param_1)

{
  if (*param_1 != 0) {
    PropertyClose();
  }
  return param_1;
}
