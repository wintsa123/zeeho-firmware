// 功能：功能未能确认；可见对 rtw_phydm_watchdog_in_lps_lclk 的调用。
// 名称：rtw_hal_dm_watchdog_in_lps
// 地址：0x90fc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_dm_watchdog_in_lps(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 0xc22) == '\x01') {
    rtw_phydm_watchdog_in_lps_lclk();
  }
  return;
}
