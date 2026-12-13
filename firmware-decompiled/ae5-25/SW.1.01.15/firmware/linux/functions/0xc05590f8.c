// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pty_flush_buffer
// 地址：0xc05590f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pty_flush_buffer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x138);
  if ((iVar1 == 0) ||
     (tty_buffer_flush(iVar1,0,param_3,param_4,param_4),
     -1 < (int)((uint)*(byte *)(iVar1 + 0x12d) << 0x1f))) {
    return;
  }
  disableIRQinterrupts();
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) | 2;
  __wake_up(iVar1 + 0x14c,1,1,0);
  enableIRQinterrupts();
  return;
}
