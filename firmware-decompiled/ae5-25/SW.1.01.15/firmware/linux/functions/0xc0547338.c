// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：devm_gpio_chip_match
// 地址：0xc0547338
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_gpio_chip_match(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    warn_slowpath_null("drivers/gpio/gpiolib.c",0x573,param_3,param_4,param_4);
    return false;
  }
  return *param_2 == param_3;
}
