// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_roam_param
// 地址：0x1a686
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_roam_param(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %12s %15s %26s %16s\n",&_LC1,&_LC1,"rssi_diff_th","scanr_exp_ms",
             "scan_interval(unit:2 sec)","rssi_threshold");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-15u %-13u %-27u %-11u\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x29),
               *(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x2c),
               *(undefined1 *)(iVar1 + 0x3a));
      }
    }
  }
  else {
    seq_printf(param_1,"%12s %15s %26s %16s\n","rssi_diff_th","scanr_exp_ms",
               "scan_interval(unit:2 sec)","rssi_threshold");
    seq_printf(param_1,"%-15u %-13u %-27u %-11u\n",*(undefined1 *)(iVar1 + 0x29),
               *(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x2c),
               *(undefined1 *)(iVar1 + 0x3a));
  }
  return 0;
}
