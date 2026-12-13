// 功能：将调用转交给 clk_unregister。
// 名称：devm_clk_hw_release
// 地址：0xc054ebd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_clk_hw_release(undefined4 param_1,int *param_2)

{
  clk_unregister(*(undefined4 *)(*param_2 + 4));
  return;
}
