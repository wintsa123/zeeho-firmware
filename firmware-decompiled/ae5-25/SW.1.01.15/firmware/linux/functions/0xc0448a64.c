// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：pvclock_gtod_unregister_notifier
// 地址：0xc0448a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void pvclock_gtod_unregister_notifier(undefined4 param_1)

{
  disableIRQinterrupts();
  raw_notifier_chain_unregister(0xc0840ae8,param_1);
  return;
}
