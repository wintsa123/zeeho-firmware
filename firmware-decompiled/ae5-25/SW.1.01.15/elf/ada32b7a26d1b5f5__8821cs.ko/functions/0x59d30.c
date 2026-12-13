// 功能：功能未能确认；可见对 kernel_sigaction、rtw_hal_xmit_thread_handler 的调用。
// 名称：rtw_xmit_thread
// 地址：0x59d30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_xmit_thread(int param_1)

{
  int iVar1;
  undefined4 local_18 [2];

  kernel_sigaction(0xf,2);
  do {
    iVar1 = rtw_hal_xmit_thread_handler(param_1);
    if ((**(uint **)(*(int *)(((uint)local_18 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
      flush_signals();
    }
  } while (iVar1 == 1);
  if (3 < rtw_drv_log_level) {
    local_18[0] = *(undefined4 *)(param_1 + 0x46a4);
    printk("%s%sRTW: %s(%s) Exit\n",&_LC1,&_LC1,"rtw_xmit_thread");
  }
  **(undefined4 **)(((uint)local_18 & 0xffffe000) + 0xc) = 1;
  while (iVar1 = kthread_should_stop(), iVar1 == 0) {
    schedule();
    **(undefined4 **)(((uint)local_18 & 0xffffe000) + 0xc) = 1;
  }
  **(undefined4 **)(((uint)local_18 & 0xffffe000) + 0xc) = 0;
  return;
}
