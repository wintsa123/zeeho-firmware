// 功能：任务切换到 fair 类：调用 attach_task_cfs_rq 重建其 CFS 实体归属，必要时 resched_curr 并在运行队列上调用 check_preempt_curr 判断抢占。
// 名称：switched_to_fair
// 地址：0xc0436ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void switched_to_fair(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  attach_task_cfs_rq(param_2);
  if (*(int *)(param_2 + 0x14) != 1) {
    return;
  }
  if (param_2 == *(int *)(param_1 + 0x454)) {
    resched_curr(param_1);
    return;
  }
  check_preempt_curr(param_1,param_2,0,param_4);
  return;
}
