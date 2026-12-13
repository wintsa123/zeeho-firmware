// 功能：功能未能确认；可见对 printk、device_destroy 的调用。
// 名称：iap_dev_distroy
// 地址：0xc05e1d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_dev_distroy(void)

{
  undefined4 extraout_r1;
  undefined4 in_r3;

  if (*_DAT_c084a838 == 0) {
    return;
  }
  if (_DAT_c084aa0c != 0) {
    _DAT_c084aa0c = 0;
    printk(&DAT_c0779ce0);
  }
  device_destroy(_DAT_c084a9ec,_DAT_c084aa2c << 0x14);
  class_destroy(_DAT_c084a9ec);
  *_DAT_c084a838 = 0;
  printk(&DAT_c0779d00,extraout_r1,0,in_r3);
  return;
}
