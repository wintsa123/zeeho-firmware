// 功能：功能未能确认；可见对 gpio_to_desc、gpiod_get_raw_value 的调用。
// 名称：get_scl_gpio_value
// 地址：0xc05ebb38
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_scl_gpio_value(int param_1)

{
  gpio_to_desc(*(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x18));
  gpiod_get_raw_value();
  return;
}
