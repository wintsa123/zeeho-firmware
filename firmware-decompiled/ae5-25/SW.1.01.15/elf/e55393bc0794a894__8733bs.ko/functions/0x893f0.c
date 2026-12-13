// 功能：功能未能确认；可见对 remove_proc_entry 的调用。
// 名称：rtw_drv_proc_deinit
// 地址：0x893f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rtw_drv_proc_deinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (DAT_001c9d70 == 0) {
    return;
  }
  puVar1 = (undefined4 *)drv_proc_hdls;
  do {
    puVar2 = puVar1 + 5;
    remove_proc_entry(*puVar1,DAT_001c9d70);
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)odm_proc_hdls);
  remove_proc_entry("rtl8733bs",___vfs_read);
  DAT_001c9d70 = 0;
  return;
}
