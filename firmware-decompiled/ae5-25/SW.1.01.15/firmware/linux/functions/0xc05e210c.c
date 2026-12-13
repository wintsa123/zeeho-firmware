// 功能：功能未能确认；可见对 cdev_del、device_destroy 的调用。
// 名称：iap_exit
// 地址：0xc05e210c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e2152) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_exit(void)

{
  cdev_del(0xc084aa38);
  if (*_DAT_c084a838 != 0) {
    device_destroy(_DAT_c084a9ec,_DAT_c084aa2c << 0x14);
    class_destroy(_DAT_c084a9ec);
  }
  unregister_chrdev_region(_DAT_c084aa34,1);
  printk(&DAT_c0779ee8);
  return;
}
