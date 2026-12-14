// 功能：注销 divider 时钟：__clk_get_hw 取 hw，调用 clk_unregister 注销后 kfree 释放 divider 结构
// 名称：clk_unregister_divider
// 地址：0xc054f5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_unregister_divider
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = __clk_get_hw();
  if (iVar1 == 0) {
    return;
  }
  clk_unregister(param_1);
  kfree(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
