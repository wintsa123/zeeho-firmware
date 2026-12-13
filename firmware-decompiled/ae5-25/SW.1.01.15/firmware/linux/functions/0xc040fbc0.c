// 功能：功能未能确认。
// 名称：dummy_clock_access
// 地址：0xc040fbc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dummy_clock_access(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
