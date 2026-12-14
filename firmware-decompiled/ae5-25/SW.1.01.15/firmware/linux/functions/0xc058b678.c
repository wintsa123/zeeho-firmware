// 功能：从设备树读取全部 clocks 并逐个加入设备 PM clock 列表。
// 名称：of_pm_clk_add_clks
// 地址：0xc058b678
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 of_pm_clk_add_clks(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0xf8) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0xffffffed;
  }
  return uVar1;
}
