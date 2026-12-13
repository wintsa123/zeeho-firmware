// 功能：功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。
// 名称：sp_udc_enable.constprop.0
// 地址：0xc05d4164
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d420a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_enable_constprop_0(void)

{
  int iVar1;
  undefined4 in_r3;

  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x88) = *(uint *)(_DAT_c084a708 + 0x88) & 0xffff;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x300) = 0xefffffff;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x84) = 1;
  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x304) = 0x80005;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar1 + 0x304) | 0x10000;
  (*DAT_c078d1b4)(0x28f5be0);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x80) = *(uint *)(_DAT_c084a708 + 0x80) | 0x40000000;
  (*DAT_c078d1b4)(0x28f5be0);
  printk(&DAT_c0776420,"sp_udc_enable",0x116a,in_r3);
  return;
}
