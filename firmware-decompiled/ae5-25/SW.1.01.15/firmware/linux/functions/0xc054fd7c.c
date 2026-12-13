// 功能：功能未能确认；可见对 clk_hw_register_fixed_rate_with_accuracy 的调用。
// 名称：clk_register_fixed_rate_with_accuracy
// 地址：0xc054fd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_fixed_rate_with_accuracy(void)

{
  uint uVar1;

  uVar1 = clk_hw_register_fixed_rate_with_accuracy();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
