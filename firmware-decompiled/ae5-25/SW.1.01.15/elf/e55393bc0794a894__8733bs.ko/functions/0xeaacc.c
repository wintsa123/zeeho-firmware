// 功能：功能未能确认；可见对 printk、phydm_calculate_rssi_min_max 的调用。
// 名称：phydm_rssi_monitor_check
// 地址：0xeaacc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rssi_monitor_check(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x8c) & 1) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC3,&_LC3,"phydm_rssi_monitor_check");
    }
    phydm_calculate_rssi_min_max(param_1);
    if (((*(uint *)(param_1 + 0x28) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] RSSI {max, min} = {%d, %d}\n",&_LC3,&_LC3,
             *(undefined1 *)(param_1 + 0x1194),*(undefined1 *)(param_1 + 0x1191));
    }
  }
  return;
}
