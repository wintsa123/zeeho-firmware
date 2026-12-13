// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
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
