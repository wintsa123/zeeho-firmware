// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：pvclock_gtod_register_notifier
// 地址：0xc0448a30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pvclock_gtod_register_notifier(undefined4 param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  uVar1 = raw_notifier_chain_register(0xc0840ae8,param_1);
  raw_notifier_call_chain(0xc0840ae8,1,&DAT_c0840908);
  return uVar1;
}
