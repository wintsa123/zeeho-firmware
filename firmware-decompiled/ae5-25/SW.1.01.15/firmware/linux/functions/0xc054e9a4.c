// 功能：将调用转交给 clk_mux_determine_rate_flags。
// 名称：__clk_mux_determine_rate_closest
// 地址：0xc054e9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __clk_mux_determine_rate_closest(undefined4 param_1,undefined4 param_2)

{
  clk_mux_determine_rate_flags(param_1,param_2,0x10);
  return;
}
