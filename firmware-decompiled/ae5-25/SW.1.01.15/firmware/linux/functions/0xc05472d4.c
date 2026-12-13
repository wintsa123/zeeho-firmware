// 功能：功能未能确认；可见对 printk、dev_warn 的调用。
// 名称：gpiod_set_value_cansleep
// 地址：0xc05472d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_set_value_cansleep(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((int *)0xfffff000 < param_1) {
    printk(&DAT_c0762664,"gpiod_set_value_cansleep");
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    printk(&DAT_c0762688,"gpiod_set_value_cansleep");
    return;
  }
  if (*(int *)(iVar1 + 0x184) == 0) {
    dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_set_value_cansleep");
    return;
  }
  if (param_1[1] << 0x19 < 0) {
    _gpiod_set_raw_value();
    return;
  }
  _gpiod_set_raw_value(param_1,param_2 != 0);
  return;
}
