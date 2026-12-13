// 功能：功能未能确认；可见对 printk、phydm_common_info_self_update 的调用。
// 名称：phydm_watchdog_lps_32k
// 地址：0xd38bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_watchdog_lps_32k(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x1000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_watchdog_lps_32k");
  }
  phydm_common_info_self_update(param_1);
  phydm_rssi_monitor_check(param_1);
  phydm_dig_lps_32k(param_1);
  phydm_common_info_self_reset(param_1);
  return;
}
