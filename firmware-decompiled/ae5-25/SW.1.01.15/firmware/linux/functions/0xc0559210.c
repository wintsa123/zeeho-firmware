// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：pty_unthrottle
// 地址：0xc0559210
// 组件：Linux
// 反编译器：Ghidra 12.2

void pty_unthrottle(int param_1)

{
  tty_wakeup(*(undefined4 *)(param_1 + 0x138));
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 1;
  return;
}
