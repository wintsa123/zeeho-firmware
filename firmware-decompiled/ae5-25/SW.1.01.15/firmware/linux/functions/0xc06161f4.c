// 功能：功能未能确认；可见对 printk、platform_device_unregister 的调用。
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
