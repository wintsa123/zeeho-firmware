// 功能：功能未能确认；可见对 bt_gpio_ctl 的调用。
// 名称：FUN_00013398
// 地址：0x13398
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00013398(void)

{
  puts("bpio_reset\r");
  bt_gpio_ctl(DAT_00024104,0);
  return;
}
