// 功能：注销 IAP-EAN 字符设备：cdev_del 删除 cdev，销毁对应 device 和 class，并释放字符设备号。
// 名称：iap_ean_exit
// 地址：0xc05e2f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e2fa6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_ean_exit(void)

{
  int iVar1;

  cdev_del(0xc084aa38);
  iVar1 = _DAT_c084a9e8;
  if (*_DAT_c084a838 != 0) {
    *_DAT_c084a838 = 0;
    device_destroy(_DAT_c084a9ec,iVar1 << 0x14);
    class_destroy(_DAT_c084a9ec);
  }
  unregister_chrdev_region(_DAT_c084aa34,1);
  printk(&DAT_c0779ee8);
  return;
}
