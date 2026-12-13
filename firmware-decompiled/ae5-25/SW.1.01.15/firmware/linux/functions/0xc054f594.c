// 功能：功能未能确认；可见对 _register_divider 的调用。
// 名称：clk_register_divider_table
// 地址：0xc054f594
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_register_divider_table(void)

{
  uint uVar1;

  uVar1 = _register_divider();
  if (uVar1 < 0xfffff001) {
    uVar1 = *(uint *)(uVar1 + 4);
  }
  return uVar1;
}
