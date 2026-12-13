// 功能：功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。
// 名称：sp_udc_state_polling
// 地址：0xc05d59a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d5aba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_state_polling(void)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if ((DAT_c084a758 == '\0') || (DAT_c084a785 == '\0')) {
    return;
  }
  DataSynchronizationBarrier(0xf);
  if (*(int *)(_DAT_c084a708 + 0x310) == DAT_c082a6a0) {
    DataSynchronizationBarrier(0xf);
    printk(&DAT_c077696c,*(undefined4 *)(_DAT_c084a708 + 0x310));
    uVar3 = 0x1000;
    DAT_c082a6a0 = 0x1000;
    uVar1 = extraout_r1_00;
    if (*(char *)(DAT_c08260bc + -0x3f7b59e8) == '\0') {
      printk(&DAT_c0776978,"sp_udc_state_polling",0x12f8);
      mutex_lock(DAT_c08260bc * 0xc + -0x3f7b5ab4);
      iVar2 = DAT_c08260bc * 0xc;
      *(undefined1 *)(DAT_c08260bc + -0x3f7b5a9c) = 0;
      mutex_unlock(iVar2 + -0x3f7b5ab4);
      **(uint **)(_DAT_c084a614 + 0x138) = **(uint **)(_DAT_c084a614 + 0x138) | 0x10;
      __wake_up(_DAT_c084a614 + 0x130,1,1,0);
      uVar1 = extraout_r1;
      uVar3 = extraout_r2;
    }
    usb_switch(0,uVar1,uVar3,in_r3);
    return;
  }
  DAT_c082a6a0 = *(undefined4 *)(_DAT_c084a708 + 0x310);
  DataSynchronizationBarrier(0xf);
  if (DAT_c084a784 == '\0') {
    iVar2 = 0x32;
  }
  else {
    iVar2 = 10;
  }
  mod_timer(0xc084a724,iVar2 + -30000,iVar2,in_r3);
  return;
}
