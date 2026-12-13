// 功能：功能未能确认；可见对 printk、platform_device_register 的调用。
// 名称：cfcp_keypad_init
// 地址：0xc06161ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int cfcp_keypad_init(void)

{
  int iVar1;

  printk("CFCP_KEY:%s.\n","cfcp_keypad_init");
  iVar1 = platform_device_register(&DAT_c082ba30);
  if (iVar1 == 0) {
    iVar1 = __platform_driver_register(&DAT_c082bb90,0);
    return iVar1;
  }
  printk("platform_device_keypad_register error:(%d)\n",iVar1);
  return iVar1;
}
