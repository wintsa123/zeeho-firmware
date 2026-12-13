// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：proc_get_dfs_test_case
// 地址：0x845a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_dfs_test_case(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-24s %-19s\n",&_LC1,&_LC1,"radar_detect_trigger_non","choose_dfs_ch_first");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %24hhu %19hhu\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0xb08),
               *(undefined1 *)(iVar1 + 0xb09));
      }
    }
  }
  else {
    seq_printf(param_1,"%-24s %-19s\n","radar_detect_trigger_non","choose_dfs_ch_first");
    seq_printf(param_1,"%24hhu %19hhu\n",*(undefined1 *)(iVar1 + 0xb08),
               *(undefined1 *)(iVar1 + 0xb09));
  }
  return 0;
}
