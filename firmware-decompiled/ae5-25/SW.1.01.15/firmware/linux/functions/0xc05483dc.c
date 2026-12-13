// 功能：功能未能确认；可见对 gpio_to_desc、gpiod_free 的调用。
// 名称：gpio_free
// 地址：0xc05483dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_free(void)

{
  gpio_to_desc();
  gpiod_free();
  return;
}
