// 功能：功能未能确认；可见对 rtl8821c_cancel_thread、_rtw_up_sema 的调用。
// 名称：cancel_thread
// 地址：0xb62ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cancel_thread(int param_1)

{
  rtl8821c_cancel_thread();
  if (*(int *)(param_1 + 0x112c) != 0) {
    _rtw_up_sema(param_1 + 0x1130);
    kthread_stop(*(undefined4 *)(param_1 + 0x112c));
    *(undefined4 *)(param_1 + 0x112c) = 0;
  }
  return;
}
