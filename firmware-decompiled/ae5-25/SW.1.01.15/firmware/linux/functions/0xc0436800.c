// 功能：检查 preempt_curr_idle。
// 名称：check_preempt_curr_idle
// 地址：0xc0436800
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_preempt_curr_idle(int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(*(int *)(param_1 + 0x454) + 4);
  if (-1 < (int)(*puVar1 << 0x1e)) {
    disableIRQinterrupts();
    *puVar1 = *puVar1 | 2;
  }
  return;
}
