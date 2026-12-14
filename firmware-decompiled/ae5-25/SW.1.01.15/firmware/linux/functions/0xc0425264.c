// 功能：清除任务的 jobctl trapping 位（TRAPPING），若清理后无 pending 则唤醒对应等待位。
// 名称：task_clear_jobctl_trapping
// 地址：0xc0425264
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_clear_jobctl_trapping(int param_1)

{
  if ((int)(*(uint *)(param_1 + 0x1a8) << 10) < 0) {
    *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) & 0xffdfffff;
    wake_up_bit(param_1 + 0x1a8,0x15);
    return;
  }
  return;
}
