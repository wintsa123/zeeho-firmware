// 功能：功能未能确认；可见对 clk_core_round_rate_nolock 的调用。
// 名称：__clk_determine_rate
// 地址：0xc054e864
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_determine_rate(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    *param_2 = 0;
    return;
  }
  clk_core_round_rate_nolock(*param_1);
  return;
}
