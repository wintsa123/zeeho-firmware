// 功能：销毁 IAP-EAN 设备节点和 apple 设备类，清空已附加会话指针及类注册标志。
// 名称：iap_ean_dev_distroy
// 地址：0xc05e2cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_ean_dev_distroy(void)

{
  undefined4 extraout_r1;
  undefined4 in_r3;

  if (*_DAT_c084a838 == 0) {
    return;
  }
  if (*(int *)(_DAT_c084a808 + 0xcc) != 0) {
    *(undefined4 *)(_DAT_c084a808 + 0xcc) = 0;
    printk(&DAT_c077a1fc);
  }
  device_destroy(_DAT_c084a9ec,_DAT_c084a9e8 << 0x14);
  class_destroy(_DAT_c084a9ec);
  *_DAT_c084a838 = 0;
  printk(&DAT_c077a220,extraout_r1,0,in_r3);
  return;
}
