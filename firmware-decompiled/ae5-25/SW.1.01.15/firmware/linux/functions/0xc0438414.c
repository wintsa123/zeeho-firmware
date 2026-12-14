// 功能：释放 fair 任务组资源：对每个 CPU 的 cfs_rq 取消带宽 hrtimer、释放限流链表并从组内摘除，再 kfree 分配的调度实体/队列数组。
// 名称：free_fair_sched_group
// 地址：0xc0438414
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_fair_sched_group(int param_1)

{
  if (*(int *)(param_1 + 0x180) != 0) {
    hrtimer_cancel(param_1 + 0x120);
    hrtimer_cancel(param_1 + 0x150);
  }
  if (*(undefined4 **)(param_1 + 0x6c) != (undefined4 *)0x0) {
    kfree(**(undefined4 **)(param_1 + 0x6c));
  }
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    kfree(**(undefined4 **)(param_1 + 0x68));
  }
  kfree(*(undefined4 *)(param_1 + 0x6c));
  kfree(*(undefined4 *)(param_1 + 0x68));
  return;
}
