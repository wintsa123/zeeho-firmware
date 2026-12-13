// 功能：功能未能确认；工作队列的设置路径（workqueue_set_max_active），调用 warn_slowpath_null、mutex_lock、pwq_adjust_max_active。
// 名称：workqueue_set_max_active
// 地址：0xc042c978
// 组件：Linux
// 反编译器：Ghidra 12.2

void workqueue_set_max_active(int *param_1,int param_2)

{
  int *piVar1;

  if (param_1[0x20] << 0xc < 0) {
    warn_slowpath_null("kernel/workqueue.c",0x102a);
    return;
  }
  if (0x1ff < param_2 - 1U) {
    printk(&DAT_c074df58,param_2,param_1 + 0x17,1,0x200);
  }
  mutex_lock(param_1 + 4);
  piVar1 = (int *)*param_1;
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (0x1ff < param_2) {
    param_2 = 0x200;
  }
  param_1[0x13] = param_2;
  param_1[0x20] = param_1[0x20] & 0xfffdffff;
  for (; param_1 != piVar1; piVar1 = (int *)*piVar1) {
    pwq_adjust_max_active(piVar1 + -0x18);
  }
  mutex_unlock(param_1 + 4);
  return;
}
