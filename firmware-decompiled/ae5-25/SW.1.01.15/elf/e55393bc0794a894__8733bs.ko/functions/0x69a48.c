// 功能：功能未能确认；可见对 printk、rtw_stop_cmd_thread 的调用。
// 名称：rtw_stop_drv_threads
// 地址：0x69a48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_stop_drv_threads(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) enter\n",&_LC0,&_LC0,"rtw_stop_drv_threads",
           *(undefined4 *)(param_1 + 0x463c));
  }
  rtw_stop_cmd_thread(param_1);
  if (*(int *)(param_1 + 0x4628) != 0) {
    _rtw_up_sema(param_1 + 0x1038);
    kthread_stop(*(undefined4 *)(param_1 + 0x4628));
    *(undefined4 *)(param_1 + 0x4628) = 0;
  }
  if (*(int *)(param_1 + 0x462c) != 0) {
    _rtw_up_sema(param_1 + 0x11d0);
    kthread_stop(*(undefined4 *)(param_1 + 0x462c));
    *(undefined4 *)(param_1 + 0x462c) = 0;
  }
  rtw_hal_stop_thread(param_1);
  return;
}
