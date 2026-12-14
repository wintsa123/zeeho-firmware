// 功能：设置硬件时钟允许的频率范围：把传入的 min、max 分别写入 hw->core 的 min_rate（+0x44）与 max_rate（+0x48）。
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
