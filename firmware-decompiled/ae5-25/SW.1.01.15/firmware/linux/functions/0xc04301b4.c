// 功能：功能未能确认；内核线程的入队路径（__kthread_queue_delayed_work），调用 warn_slowpath_null、kthread_insert_work、kthread_insert_work_sanity_check。
// 名称：__kthread_queue_delayed_work
// 地址：0xc04301b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kthread_queue_delayed_work(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (((param_2[8] != -0x3fbd03d3) || (param_2 != (int *)param_2[9])) && (DAT_c083470f == '\0')) {
    DAT_c083470f = '\x01';
    warn_slowpath_null("kernel/kthread.c",0x34c);
  }
  if (param_3 == 0) {
    kthread_insert_work(param_1,param_2,param_1 + 4);
    return;
  }
  kthread_insert_work_sanity_check(param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = param_1 + 0xc;
  *(int **)(param_1 + 0xc) = param_2;
  param_2[3] = param_1;
  param_2[7] = param_3 + -30000;
  add_timer(param_2 + 5);
  return;
}
