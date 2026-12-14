// 功能：usbfs 字符设备清理：注销通知链、删除 cdev 并释放主设备号区域。
// 名称：usb_devio_cleanup
// 地址：0xc05ca494
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_devio_cleanup(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  usb_unregister_notify(&DAT_c08259c4);
  cdev_del(0xc084a50c);
  unregister_chrdev_region(0xbd00000,0x2000,extraout_r2,in_r3);
  return;
}
