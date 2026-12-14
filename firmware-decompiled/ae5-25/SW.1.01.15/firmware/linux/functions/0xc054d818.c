// 功能：devm 托管 clk_hw 资源匹配回调：资源指针 param_2 为空时触发 WARN（clk.c 0xb1d）并返回假，否则判断其是否等于目标 clk_hw 指针 param_3。
// 名称：devm_clk_hw_match
// 地址：0xc054d818
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_clk_hw_match(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    warn_slowpath_null("drivers/clk/clk.c",0xb1d);
    return false;
  }
  return param_2 == param_3;
}
