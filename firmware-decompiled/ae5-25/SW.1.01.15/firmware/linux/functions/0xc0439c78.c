// 功能：功能未能确认；可见对 update_rq_clock、update_curr_dl 的调用。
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
