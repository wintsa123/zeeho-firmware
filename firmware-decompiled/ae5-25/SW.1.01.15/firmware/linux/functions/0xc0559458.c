// 功能：功能未能确认；可见对 disableIRQinterrupts、__wake_up 的调用。
// 名称：pty_start
// 地址：0xc0559458
// 组件：Linux
// 反编译器：Ghidra 12.2

void pty_start(int param_1)

{
  if ((*(int *)(param_1 + 0x138) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x138) + 0x12d) << 0x1f))) {
    return;
  }
  disableIRQinterrupts();
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xfb | 8;
  __wake_up(*(int *)(param_1 + 0x138) + 0x14c,1,1);
  return;
}
