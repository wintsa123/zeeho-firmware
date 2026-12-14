// 功能：禁用 ADB 功能时打印日志，清发送状态、置禁用标志，禁用 IN/OUT 两端点并唤醒等待队列。
// 名称：adb_function_disable
// 地址：0xc05dbe78
// 组件：Linux
// 反编译器：Ghidra 12.2

void adb_function_disable(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)param_1[0x1b];
  dev_printk(&DAT_c0753818,*piVar1 + 0x38,"adb_function_disable cdev %p\n",piVar1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 1;
  usb_ep_disable(param_1[0x1c]);
  usb_ep_disable(param_1[0x1d]);
  __wake_up(param_1 + 0x25,3,1,0);
  dev_printk(&DAT_c0753818,*piVar1 + 0x38,"%s disabled\n",*param_1);
  return;
}
