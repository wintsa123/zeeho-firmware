// 功能：功能未能确认；可见对 device_destroy、class_destroy 的调用。
// 名称：sp_meminfo_exit
// 地址：0xc041ced8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_meminfo_exit(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  uint uVar1;

  uVar1 = _DAT_c0837b60 | _DAT_c0837b5c << 0x14;
  device_destroy(_DAT_c0837b68,uVar1);
  class_destroy(_DAT_c0837b68);
  if (_DAT_c0837b64 != 0) {
    cdev_del();
    kfree(_DAT_c0837b64);
  }
  unregister_chrdev_region(uVar1,1);
  printk("unregister chrdev\n",extraout_r1,extraout_r2,in_r3);
  return;
}
