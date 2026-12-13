// 功能：功能未能确认；可见对 _rtw_up_sema、kthread_stop 的调用。
// 名称：rtw_stop_cmd_thread
// 地址：0x1091c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_stop_cmd_thread(int param_1)

{
  if (*(int *)(param_1 + 0x468c) != 0) {
    _rtw_up_sema(param_1 + 0xfb8);
    kthread_stop(*(undefined4 *)(param_1 + 0x468c));
    *(undefined4 *)(param_1 + 0x468c) = 0;
  }
  return;
}
