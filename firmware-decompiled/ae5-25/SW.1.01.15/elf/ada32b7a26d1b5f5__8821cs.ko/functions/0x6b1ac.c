// 功能：功能未能确认；可见对 printk、rtw_stop_cmd_thread 的调用。
// 名称：rtw_stop_drv_threads
// 地址：0x6b1ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_stop_drv_threads(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) enter\n",&_LC0,&_LC0,"rtw_stop_drv_threads",
           *(undefined4 *)(param_1 + 0x46a4));
  }
  rtw_stop_cmd_thread(param_1);
  if (*(int *)(param_1 + 0x4690) != 0) {
    _rtw_up_sema(param_1 + 0x1098);
    kthread_stop(*(undefined4 *)(param_1 + 0x4690));
    *(undefined4 *)(param_1 + 0x4690) = 0;
  }
  if (*(int *)(param_1 + 0x4694) != 0) {
    _rtw_up_sema(param_1 + 0x1228);
    kthread_stop(*(undefined4 *)(param_1 + 0x4694));
    *(undefined4 *)(param_1 + 0x4694) = 0;
  }
  rtw_hal_stop_thread(param_1);
  return;
}
