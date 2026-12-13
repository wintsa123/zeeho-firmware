// 功能：功能未能确认；可见对 clk_register 的调用。
// 名称：clk_hw_register
// 地址：0xc054f0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_hw_register(void)

{
  uint uVar1;

  uVar1 = clk_register();
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
