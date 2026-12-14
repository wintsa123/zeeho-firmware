// 功能：fair 类 put_prev_task 回调：从任务实体开始沿任务组链向上，对每级 cfs_rq 调用 put_prev_entity 保存被切下的任务实体。
// 名称：put_prev_task_fair
// 地址：0xc04379cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_task_fair(undefined4 param_1,int param_2)

{
  for (param_2 = param_2 + 0x30; param_2 != 0; param_2 = *(int *)(param_2 + 0x4c)) {
    put_prev_entity(*(undefined4 *)(param_2 + 0x50),param_2);
  }
  return;
}
