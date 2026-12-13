// 功能：功能未能确认；可见对 clk_core_get_boundaries、clk_core_round_rate_nolock 的调用。
// 名称：clk_hw_round_rate
// 地址：0xc054d360
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_hw_round_rate(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];

  clk_core_get_boundaries(*param_1,auStack_20,auStack_1c);
  uStack_24 = param_2;
  iVar1 = clk_core_round_rate_nolock(*param_1,&uStack_24);
  if (iVar1 == 0) {
    return uStack_24;
  }
  return 0;
}
