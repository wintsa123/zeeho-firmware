// 功能：功能未能确认；可见对 down_trylock、DataSynchronizationBarrier 的调用。
// 名称：sp_udc_ep11_work
// 地址：0xc05d9034
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d9194) */
/* WARNING: Removing unreachable block (ram,0xc05d9110) */
/* WARNING: Removing unreachable block (ram,0xc05d911c) */
/* WARNING: Removing unreachable block (ram,0xc05d91a2) */
/* WARNING: Removing unreachable block (ram,0xc05d91aa) */
/* WARNING: Removing unreachable block (ram,0xc05d9176) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_udc_ep11_work(void)

{
  int iVar1;

  if (DAT_c084a75a == '\0') {
    do {
      iVar1 = down_trylock(&DAT_c084a7d4);
      if (iVar1 != 0) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x200;
        DataSynchronizationBarrier(0xe);
        *(undefined4 *)(_DAT_c084a708 + 0x260) = 0;
        return;
      }
      if (_DAT_c084a754 == 0) {
        iVar1 = sp_ep11_bulkout_dma_constprop_0(0);
      }
      else {
        iVar1 = sp_ep11_bulkout_constprop_0();
      }
      up(&DAT_c084a7d4);
    } while ((iVar1 != 0) &&
            (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) != 0));
  }
  else if ((_DAT_c084a71c == 0 && _DAT_c084a718 == 0) &&
          (iVar1 = down_trylock(&DAT_c084a7c0), iVar1 == 0)) {
    DataSynchronizationBarrier(0xf);
    if (((*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) == 0x20) &&
       (DataSynchronizationBarrier(0xf), (*(uint *)(_DAT_c084a708 + 0x40) & 0xffff) != 0)) {
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x3c0) = *(uint *)(_DAT_c084a708 + 0x3c0) | 2;
    }
    up(&DAT_c084a7c0);
    return;
  }
  return;
}
