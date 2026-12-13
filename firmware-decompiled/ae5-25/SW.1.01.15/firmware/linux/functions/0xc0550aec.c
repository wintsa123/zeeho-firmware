// 功能：功能未能确认；时钟框架的设置路径（clk_gpio_mux_set_parent），调用 gpiod_set_value。
// 名称：clk_gpio_mux_set_parent
// 地址：0xc0550aec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_gpio_mux_set_parent(int param_1)

{
  gpiod_set_value(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
