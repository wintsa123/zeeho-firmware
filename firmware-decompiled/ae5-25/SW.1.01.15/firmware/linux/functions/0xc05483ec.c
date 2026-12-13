// 功能：功能未能确认；GPIO 引脚的释放路径（gpio_free_array），调用 gpio_to_desc、gpiod_free。
// 名称：gpio_free_array
// 地址：0xc05483ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_free_array(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  do {
    param_2 = param_2 + -1;
    gpio_to_desc(*param_1);
    gpiod_free();
    param_1 = param_1 + 3;
  } while (param_2 != 0);
  return;
}
