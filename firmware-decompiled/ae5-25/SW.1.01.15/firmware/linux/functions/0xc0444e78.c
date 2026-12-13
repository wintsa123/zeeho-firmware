// 功能：功能未能确认；可见对 __hrtimer_get_next_event、tick_program_event 的调用。
// 名称：hrtimer_force_reprogram
// 地址：0xc0444e78
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_force_reprogram(int param_1,int param_2)

{
  int iStack_18;
  int iStack_14;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x16) << 0x1e)) {
    return;
  }
  __hrtimer_get_next_event(&iStack_18,param_1);
  if ((param_2 == 0) ||
     (*(int *)(param_1 + 0x1c) != iStack_14 || *(int *)(param_1 + 0x18) != iStack_18)) {
    *(int *)(param_1 + 0x18) = iStack_18;
    *(int *)(param_1 + 0x1c) = iStack_14;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x16) << 0x1d)) {
      tick_program_event(iStack_18,iStack_14,1);
      return;
    }
  }
  return;
}
