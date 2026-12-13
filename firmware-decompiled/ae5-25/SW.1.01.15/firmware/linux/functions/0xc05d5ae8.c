// 功能：功能未能确认；可见对 DataSynchronizationBarrier、mod_timer 的调用。
// 名称：sp_sof_state_polling
// 地址：0xc05d5ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d5b2a) */
/* WARNING: Removing unreachable block (ram,0xc05d5c42) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_sof_state_polling(void)

{
  int iVar1;
  undefined4 in_r3;

  if ((DAT_c084a758 == '\0') || (DAT_c084a785 != '\0')) {
    return;
  }
  if (DAT_c084a759 != '\0') {
    _DAT_c084a788 = *(undefined4 *)(_DAT_c084a708 + 0x310);
    DataSynchronizationBarrier(0xf);
    DAT_c084a759 = DAT_c084a785;
    mod_timer(0xc084a73c,0xffff8b66,&DAT_c0815480,in_r3);
    return;
  }
  DataSynchronizationBarrier(0xf);
  if (*(int *)(_DAT_c084a708 + 0x310) != _DAT_c084a788) {
    _DAT_c084a788 = *(undefined4 *)(_DAT_c084a708 + 0x310);
    DataSynchronizationBarrier(0xf);
    mod_timer(0xc084a73c,0xffff8b66,&DAT_c0815480,in_r3);
    return;
  }
  DataSynchronizationBarrier(0xf);
  printk(&DAT_c07769b8,*(undefined4 *)(_DAT_c084a708 + 0x310));
  if (*(char *)(DAT_c08260bc + -0x3f7b59e8) == '\0') {
    printk(&DAT_c0776978,"sp_sof_state_polling",0x1323);
    mutex_lock(DAT_c08260bc * 0xc + -0x3f7b5ab4);
    iVar1 = DAT_c08260bc * 0xc;
    *(undefined1 *)(DAT_c08260bc + -0x3f7b5a9c) = 0;
    mutex_unlock(iVar1 + -0x3f7b5ab4);
    **(uint **)(_DAT_c084a614 + 0x138) = **(uint **)(_DAT_c084a614 + 0x138) | 0x10;
    __wake_up(_DAT_c084a614 + 0x130,1,1,0);
  }
  usb_switch(0);
  return;
}
