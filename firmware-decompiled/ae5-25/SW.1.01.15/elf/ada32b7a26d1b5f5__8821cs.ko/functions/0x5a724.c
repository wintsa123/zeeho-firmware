// 功能：重置 ch_sitesurvey_timer_process2。
// 名称：reset_ch_sitesurvey_timer_process2
// 地址：0x5a724
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void reset_ch_sitesurvey_timer_process2(int param_1)

{
  if (*(int *)(param_1 + 0x43e4) == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] In\n",&_LC0,&_LC0,"reset_ch_sitesurvey_timer_process2");
  }
  *(undefined1 *)(param_1 + 0x43d3) = 0;
  *(undefined1 *)(param_1 + 0x43d4) = 0;
  *(undefined1 *)(param_1 + 0x43d5) = 0;
  *(undefined1 *)(param_1 + 0x43d6) = 0;
  *(undefined1 *)(param_1 + 0x43d2) = 0;
  return;
}
