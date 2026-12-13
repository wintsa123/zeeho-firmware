// 功能：功能未能确认；可见对 printk、kthread_create_on_node 的调用。
// 名称：run_thread
// 地址：0xb631e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void run_thread(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x112c) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) start RTWHALXT\n",&_LC0,&_LC0,"_run_thread",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    uVar1 = kthread_create_on_node(rtl8821cs_xmit_thread,param_1,0xffffffff,"RTWHALXT");
    if (uVar1 < 0xfffff001) {
      wake_up_process();
      *(uint *)(param_1 + 0x112c) = uVar1;
    }
    else {
      *(uint *)(param_1 + 0x112c) = uVar1;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: start rtl8821cs_xmit_thread FAIL!!\n",&_LC0,&_LC0,"_run_thread");
      }
      *(undefined4 *)(param_1 + 0x112c) = 0;
    }
  }
  rtl8821c_run_thread(param_1);
  return;
}
