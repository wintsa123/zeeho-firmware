// 功能：使能 gate 时钟：调用 clk_gate_endisable 传入 enable=1 后返回 0
// 名称：clk_gate_enable
// 地址：0xc054fe48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
clk_gate_enable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  clk_gate_endisable(param_1,1,param_3,param_4,param_4);
  return 0;
}
