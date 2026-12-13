// 功能：功能未能确认；可见对 printk、sp_udc_nuke_constprop_0 的调用。
// 名称：sp_udc_pullup
// 地址：0xc05d6000
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_pullup(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    printk(&DAT_c0776ab4);
    sp_udc_nuke_constprop_0(&DAT_c0829ea4,0);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x100) = *(uint *)(_DAT_c084a708 + 0x100) | 1;
  }
  else {
    printk(&DAT_c0776aa0);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(_DAT_c084a708 + 0x100) = *(uint *)(_DAT_c084a708 + 0x100) & 0xf6 | 8;
  }
  printk(&DAT_c0776acc);
  return 0;
}
