// 功能：RT 类 enqueue_task 回调：调用 enqueue_rt_entity 把任务放入 rt_rq 并更新队列统计。
// 名称：enqueue_task_rt
// 地址：0xc0438c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_task_rt(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 << 0x1f < 0) {
    *(undefined4 *)(param_2 + 0x90) = 0;
  }
  enqueue_rt_entity(param_2 + 0x88);
  return;
}
