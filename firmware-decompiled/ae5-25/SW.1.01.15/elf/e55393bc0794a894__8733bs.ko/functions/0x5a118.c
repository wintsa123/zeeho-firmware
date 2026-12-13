// 功能：重置 ch_sitesurvey_timer_process2。
// 名称：reset_ch_sitesurvey_timer_process2
// 地址：0x5a118
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void reset_ch_sitesurvey_timer_process2(int param_1)

{
  if (*(int *)(param_1 + 0x437c) == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] In\n",&_LC0,&_LC0,"reset_ch_sitesurvey_timer_process2");
  }
  *(undefined1 *)(param_1 + 0x436b) = 0;
  *(undefined1 *)(param_1 + 0x436c) = 0;
  *(undefined1 *)(param_1 + 0x436d) = 0;
  *(undefined1 *)(param_1 + 0x436e) = 0;
  *(undefined1 *)(param_1 + 0x436a) = 0;
  return;
}
