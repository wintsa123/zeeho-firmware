// 功能：功能未能确认；时钟框架的注册路径（clk_register_fractional_divider），调用 clk_hw_register_fractional_divider。
// 名称：clk_register_fractional_divider
// 地址：0xc0550a70
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_fractional_divider(void)

{
  uint uVar1;

  uVar1 = clk_hw_register_fractional_divider();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
