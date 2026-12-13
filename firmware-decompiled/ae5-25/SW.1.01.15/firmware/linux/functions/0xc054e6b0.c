// 功能：功能未能确认；可见对 devres_release、warn_slowpath_null 的调用。
// 名称：devm_clk_hw_unregister
// 地址：0xc054e6b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_clk_hw_unregister(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_release(param_1,0xc054ebd5,0xc054d819,param_2);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/clk/clk.c",0xb3b);
  return;
}
