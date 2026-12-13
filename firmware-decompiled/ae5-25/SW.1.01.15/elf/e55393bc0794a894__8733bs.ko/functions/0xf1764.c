// 功能：功能未能确认；可见对 phydm_rf_watchdog、halrf_dpk_track 的调用。
// 名称：halrf_watchdog
// 地址：0xf1764
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_watchdog(int param_1)

{
  if (*(char *)(param_1 + 0x27b0) != '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x57bc) == '\0') && (*(char *)(param_1 + 0x27b1) == '\0')) {
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      phydm_rf_watchdog();
    }
    halrf_dpk_track(param_1);
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      halrf_powertracking_thermal(param_1);
    }
  }
  return;
}
