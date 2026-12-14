// 功能：devm 托管 clk 资源匹配回调：若待比较的资源指针 param_2 为空则触发 WARN（clk.c 0xb14）并返回假，否则返回 param_2 是否等于目标 clk 指针 param_3。
// 名称：devm_clk_match
// 地址：0xc054d7f4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_clk_match(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    warn_slowpath_null("drivers/clk/clk.c",0xb14);
    return false;
  }
  return param_2 == param_3;
}
