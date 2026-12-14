// 功能：DL 任务主动让出：update_rq_clock 更新时钟并用 update_curr_dl 结算当前运行时间，然后重新入队调整位置。
// 名称：yield_task_dl
// 地址：0xc0439c78
// 组件：Linux
// 反编译器：Ghidra 12.2

void yield_task_dl(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x454) + 0x10c) = 1;
  update_rq_clock();
  update_curr_dl(param_1);
  *(uint *)(param_1 + 0x468) = *(uint *)(param_1 + 0x468) | 1;
  return;
}
