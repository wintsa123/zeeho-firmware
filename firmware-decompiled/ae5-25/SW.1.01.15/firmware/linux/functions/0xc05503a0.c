// 功能：功能未能确认；时钟框架的注销路径（clk_hw_unregister_mux），调用 clk_hw_unregister。
// 名称：clk_hw_unregister_mux
// 地址：0xc05503a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_mux(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
