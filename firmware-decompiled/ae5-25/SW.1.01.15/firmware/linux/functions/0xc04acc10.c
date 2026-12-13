// 功能：功能未能确认；可见对 __wake_up、kill_fasync 的调用。
// 名称：wakeup_pipe_readers
// 地址：0xc04acc10
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeup_pipe_readers(int param_1)

{
  if (param_1 + 0xc != *(int *)(param_1 + 0xc)) {
    __wake_up(param_1 + 0xc,1,1,0);
  }
  kill_fasync(param_1 + 0x3c,0x1d,0x20001);
  return;
}
