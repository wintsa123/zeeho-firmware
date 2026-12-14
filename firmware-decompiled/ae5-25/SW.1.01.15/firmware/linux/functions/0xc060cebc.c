// 功能：注销 hidraw 驱动：删除 cdev、销毁设备类并释放 0..63 的字符设备号区。
// 名称：hidraw_exit
// 地址：0xc060cebc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hidraw_exit(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  int iVar1;

  iVar1 = _DAT_c084b1b8 << 0x14;
  cdev_del(0xc084b1c0);
  class_destroy(_DAT_c084b1bc);
  unregister_chrdev_region(iVar1,0x40,extraout_r2,in_r3);
  return;
}
