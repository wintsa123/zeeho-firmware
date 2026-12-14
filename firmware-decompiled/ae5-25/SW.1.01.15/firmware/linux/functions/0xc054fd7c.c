// 功能：传统带精度固定速率注册接口：调用 clk_hw_register_fixed_rate_with_accuracy 并返回 clk 句柄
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
