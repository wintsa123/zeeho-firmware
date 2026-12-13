// 功能：读取 persistent_clock。
// 名称：read_persistent_clock
// 地址：0xc0449f98
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_persistent_clock(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
