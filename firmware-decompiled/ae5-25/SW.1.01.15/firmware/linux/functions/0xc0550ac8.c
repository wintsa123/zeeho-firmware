// 功能：调用 gpiod_get_value 并返回其结果。
// 名称：clk_gpio_mux_get_parent
// 地址：0xc0550ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 clk_gpio_mux_get_parent(int param_1)

{
  undefined1 uVar1;

  uVar1 = gpiod_get_value(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
