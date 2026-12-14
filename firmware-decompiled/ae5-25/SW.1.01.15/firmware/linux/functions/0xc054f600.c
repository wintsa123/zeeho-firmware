// 功能：注销 clk_hw 形式的 divider：调用 clk_hw_unregister 后 kfree 释放结构
// 名称：clk_hw_unregister_divider
// 地址：0xc054f600
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_unregister_divider(undefined4 param_1)

{
  clk_hw_unregister();
  kfree(param_1);
  return;
}
