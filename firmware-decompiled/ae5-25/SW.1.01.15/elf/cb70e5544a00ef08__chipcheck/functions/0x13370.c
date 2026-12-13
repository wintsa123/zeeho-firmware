// 功能：功能未能确认；可见对 bt_gpio_ctl 的调用。
// 名称：FUN_00013370
// 地址：0x13370
// 组件：chipcheck
// 反编译器：Ghidra 12.2

void FUN_00013370(void)

{
  puts("bpio_set\r");
  bt_gpio_ctl(DAT_00024104,1);
  return;
}
