// 功能：将调用转交给 gpiochip_remove。
// 名称：devm_gpio_chip_release
// 地址：0xc0546ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_gpio_chip_release(undefined4 param_1,undefined4 *param_2)

{
  gpiochip_remove(*param_2);
  return;
}
