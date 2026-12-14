// 功能：返回任务 pi_waiters 树中最高优先级 waiter 对应的 task 指针，无 waiter 时返回 NULL。
// 名称：rt_mutex_get_top_task
// 地址：0xc043b488
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_mutex_get_top_task(int param_1)

{
  if (*(int *)(param_1 + 0x388) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x38c) + 0xc);
}
