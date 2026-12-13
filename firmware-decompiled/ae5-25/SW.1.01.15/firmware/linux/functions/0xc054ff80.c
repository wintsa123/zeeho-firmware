// 功能：功能未能确认；时钟框架的注销路径（clk_hw_unregister_gate），调用 clk_hw_unregister。
// 名称：clk_hw_unregister_gate
// 地址：0xc054ff80
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_gate(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
