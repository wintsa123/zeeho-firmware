// 功能：功能未能确认；USB 设备的初始化路径（usb_hub_init），调用 usb_register_driver、kthread_create_on_node、wake_up_process。
// 名称：usb_hub_init
// 地址：0xc05be1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_hub_init(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = usb_register_driver(&PTR_DAT_c082518c,0,"usbcore");
  if (iVar1 < 0) {
    printk(&DAT_c0771a08,"usbcore");
    return 0xffffffff;
  }
  uVar2 = kthread_create_on_node(0xc05bcca1,0,0xffffffff,"khubd");
  if (uVar2 < 0xfffff001) {
    wake_up_process();
    _DAT_c084a0d4 = uVar2;
    return 0;
  }
  _DAT_c084a0d4 = uVar2;
  usb_deregister(&PTR_DAT_c082518c);
  printk(&DAT_c0771a34,"usbcore");
  return 0xffffffff;
}
