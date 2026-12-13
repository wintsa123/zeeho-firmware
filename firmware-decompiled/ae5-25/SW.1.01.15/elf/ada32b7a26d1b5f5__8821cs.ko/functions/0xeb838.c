// 功能：功能未能确认；可见对 phydm_rf_watchdog 的调用。
// 名称：halrf_watchdog
// 地址：0xeb838
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_watchdog(int param_1)

{
  if ((((*(char *)(param_1 + 0x700) == '\0') && (*(char *)(param_1 + 0x36fc) == '\0')) &&
      (*(char *)(param_1 + 0x701) == '\0')) && ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0)) {
    phydm_rf_watchdog();
  }
  return;
}
