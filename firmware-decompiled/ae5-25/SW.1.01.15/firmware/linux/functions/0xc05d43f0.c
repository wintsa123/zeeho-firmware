// 功能：功能未能确认；可见对 sp_udc_enable_constprop_0、DataSynchronizationBarrier 的调用。
// 名称：sp_udc_resume
// 地址：0xc05d43f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_resume(void)

{
  int iVar1;

  sp_udc_enable_constprop_0();
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x14;
  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x200) = 3;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x304) = *(uint *)(iVar1 + 0x304) | 0x880;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x134) = 6;
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(_DAT_c084a708 + 0x380) = 1;
  return 0;
}
