// 功能：注册 USB 字符设备主设备号 180 的 major 区域，供 usbfs 使用，失败打印错误。
// 名称：usb_major_init
// 地址：0xc05c5f08
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_major_init(void)

{
  int iVar1;

  iVar1 = __register_chrdev(0xb4,0,0x100,"usb",&DAT_c06f1014);
  if (iVar1 != 0) {
    printk(&DAT_c077330c,0xb4);
  }
  return iVar1;
}
