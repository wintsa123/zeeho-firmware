// 功能：功能未能确认；可见对 GENERAL_NAMES_free 的调用。
// 名称：FUN_004ebbe8
// 地址：0x4ebbe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebbe8(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    GENERAL_NAMES_free((GENERAL_NAMES *)*param_1);
  }
  return;
}
