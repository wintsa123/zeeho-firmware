// 功能：将调用转交给 clk_gate_endisable。
// 名称：clk_gate_disable
// 地址：0xc054fe54
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_gate_disable(undefined4 param_1)

{
  clk_gate_endisable(param_1,0);
  return;
}
