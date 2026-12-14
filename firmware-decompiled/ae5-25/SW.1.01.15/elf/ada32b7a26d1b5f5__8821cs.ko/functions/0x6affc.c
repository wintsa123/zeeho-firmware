// 功能：实现 rtw_start_drv_threads：初始化、分配或创建对象并建立所需关联；调用 printk、s、kthread_create_on_node、wake_up_process、_rtw_down_sema，使用字符串 "%s%sRTW: %s(%s) enter "，并访问全局量 LAB_0006b01c，根据条件分支处理。
// 名称：rtw_start_drv_threads
// 地址：0x6affc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_start_drv_threads(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (rtw_drv_log_level < 4) {
    uVar2 = 1;
    if (*(int *)(param_1 + 0x4690) != 0) goto LAB_0006b01c;
  }
  else {
    printk("%s%sRTW: %s(%s) enter\n",&_LC0,&_LC0,"rtw_start_drv_threads",
           *(undefined4 *)(param_1 + 0x46a4));
    if (*(int *)(param_1 + 0x4690) != 0) {
      uVar2 = 1;
      goto LAB_0006b01c;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) start RTW_XMIT_THREAD\n",&_LC0,&_LC0,"rtw_start_drv_threads",
             *(undefined4 *)(param_1 + 0x46a4));
    }
  }
  uVar1 = kthread_create_on_node(rtw_xmit_thread,param_1,0xffffffff,"RTW_XMIT_THREAD");
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    *(uint *)(param_1 + 0x4690) = uVar1;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x4690) = 0;
  }
LAB_0006b01c:
  if (*(int *)(param_1 + 0x4694) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) start RTW_RECV_THREAD\n",&_LC0,&_LC0,"rtw_start_drv_threads",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    uVar1 = kthread_create_on_node(rtw_recv_thread,param_1,0xffffffff,"RTW_RECV_THREAD");
    if (uVar1 < 0xfffff001) {
      wake_up_process();
      *(uint *)(param_1 + 0x4694) = uVar1;
    }
    else {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x4694) = 0;
    }
  }
  if (*(int *)(param_1 + 0x468c) == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) start RTW_CMD_THREAD\n",&_LC0,&_LC0,"rtw_start_drv_threads",
             *(undefined4 *)(param_1 + 0x46a4));
    }
    uVar1 = kthread_create_on_node(rtw_cmd_thread,param_1,0xffffffff,"RTW_CMD_THREAD");
    if (uVar1 < 0xfffff001) {
      wake_up_process();
      *(uint *)(param_1 + 0x468c) = uVar1;
      _rtw_down_sema(param_1 + 0xfc4);
    }
    else {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x468c) = 0;
    }
  }
  rtw_hal_start_thread(param_1);
  return uVar2;
}
