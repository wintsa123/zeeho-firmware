// 功能：把工作插入 kthread_worker 队列：做一致性检查后按 FIFO 追加节点，并唤醒 worker 任务执行。
// 名称：kthread_insert_work
// 地址：0xc042fb80
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_insert_work(int param_1,int *param_2,int param_3)

{
  int *piVar1;

  kthread_insert_work_sanity_check();
  piVar1 = *(int **)(param_3 + 4);
  *(int **)(param_3 + 4) = param_2;
  *param_2 = param_3;
  param_2[1] = (int)piVar1;
  *piVar1 = (int)param_2;
  param_2[3] = param_1;
  if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    wake_up_process();
    return;
  }
  return;
}
