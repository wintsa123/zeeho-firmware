// 功能：功能未能确认；可见对 clk_set_rate_range 的调用。
// 名称：clk_set_min_rate
// 地址：0xc054e668
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_set_min_rate(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  clk_set_rate_range(param_1,param_2,*(undefined4 *)(param_1 + 0x10));
  return;
}
