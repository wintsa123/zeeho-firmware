// 功能：实现 rtw_stop_drv_threads：清理、释放相关资源或注销对象；调用 printk、s、rtw_stop_cmd_thread、_rtw_up_sema、kthread_stop，使用字符串 "%s%sRTW: %s(%s) enter "，根据条件分支处理，读写参数对象字段。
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
