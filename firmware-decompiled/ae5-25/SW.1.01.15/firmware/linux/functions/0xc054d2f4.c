// 功能：功能未能确认。
// 名称：clk_hw_set_rate_range
// 地址：0xc054d2f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_set_rate_range(int *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(*param_1 + 0x44) = param_2;
  *(undefined4 *)(*param_1 + 0x48) = param_3;
  return;
}
