// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：n_tty_write_wakeup
// 地址：0xc0554308
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_write_wakeup(int param_1)

{
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xffffffdf;
  kill_fasync(param_1 + 0x13c,0x1d,0x20002);
  return;
}
