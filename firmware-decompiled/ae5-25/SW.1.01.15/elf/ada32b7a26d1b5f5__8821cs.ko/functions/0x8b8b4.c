// 功能：功能未能确认；可见对 warn_slowpath_null、remove_proc_entry 的调用。
// 名称：rtw_odm_proc_deinit
// 地址：0x8b8b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_proc_deinit(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4740);
  if (iVar1 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x1817);
  }
  else {
    remove_proc_entry("adaptivity",iVar1);
    remove_proc_entry(&_LC222,iVar1);
    remove_proc_entry(&_LC220,*(undefined4 *)(param_1 + 0x473c));
    *(undefined4 *)(param_1 + 0x4740) = 0;
    if (DAT_001c754c != 0) {
      dbg_rtw_mfree(DAT_001c754c,0x1e00,1,"rtw_odm_proc_deinit",0x1823);
      DAT_001c754c = 0;
    }
  }
  return;
}
