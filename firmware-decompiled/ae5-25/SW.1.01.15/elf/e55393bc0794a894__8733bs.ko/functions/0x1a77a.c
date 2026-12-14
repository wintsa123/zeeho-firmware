// 功能：实现 proc_get_roam_param：查询、读取或获取所需数据；调用 printk、scan_interval、seq_printf，使用字符串 "%s%sRTW: %12s %15s %26s %16s "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_roam_param
// 地址：0x1a77a
// 组件：8733bs.ko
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
