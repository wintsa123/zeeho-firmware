// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 puts、bt_gpio_ctl，使用字符串 "bpio_set\r"，并访问全局量 DAT_00024104。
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
