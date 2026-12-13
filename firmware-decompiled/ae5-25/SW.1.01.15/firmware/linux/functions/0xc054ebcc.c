// 功能：将调用转交给 clk_unregister。
// 名称：clk_hw_unregister
// 地址：0xc054ebcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister(int param_1)

{
  clk_unregister(*(undefined4 *)(param_1 + 4));
  return;
}
