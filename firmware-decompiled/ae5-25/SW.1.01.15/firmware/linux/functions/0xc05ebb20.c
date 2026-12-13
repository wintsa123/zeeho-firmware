// 功能：设置 scl_gpio_value。
// 名称：set_scl_gpio_value
// 地址：0xc05ebb20
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_scl_gpio_value(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = gpio_to_desc(*(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x18));
  gpiod_set_raw_value(uVar1,param_2);
  return;
}
