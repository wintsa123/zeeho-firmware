// 功能：将调用转交给 __pm_clk_add。
// 名称：pm_clk_add
// 地址：0xc058b774
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_clk_add(undefined4 param_1,undefined4 param_2)

{
  __pm_clk_add(param_1,param_2,0);
  return;
}
