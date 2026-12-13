// 功能：检查 preempt_curr_dl。
// 名称：check_preempt_curr_dl
// 地址：0xc0439388
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_preempt_curr_dl(int param_1,int param_2)

{
  if ((int)((*(int *)(param_2 + 0xfc) - *(int *)(*(int *)(param_1 + 0x454) + 0xfc)) -
           (uint)(*(uint *)(param_2 + 0xf8) < *(uint *)(*(int *)(param_1 + 0x454) + 0xf8))) < 0) {
    resched_curr();
    return;
  }
  return;
}
