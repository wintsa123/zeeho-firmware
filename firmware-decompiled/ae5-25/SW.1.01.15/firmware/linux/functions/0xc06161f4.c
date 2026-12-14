// 功能：卸载 CFCP 按键平台驱动和设备。
// 名称：cfcp_keypad_exit
// 地址：0xc06161f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cfcp_keypad_exit(void)

{
  printk("CFCP_KEY:%s.\n","cfcp_keypad_exit");
  platform_device_unregister(&DAT_c082ba30);
  platform_driver_unregister(&DAT_c082bb90);
  return;
}
