// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：flush_itimer_signals
// 地址：0xc04253cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_itimer_signals(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 uStack_10;

  iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  disableIRQinterrupts();
  uStack_10 = in_r3;
  __flush_itimer_signals(iVar1 + 0x358);
  __flush_itimer_signals(*(int *)(iVar1 + 0x338) + 0x20);
  return;
}
