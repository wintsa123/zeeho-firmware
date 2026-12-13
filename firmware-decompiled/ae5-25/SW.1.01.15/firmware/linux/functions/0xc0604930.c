// 功能：调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：arch_timer_shutdown_virt
// 地址：0xc0604930
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_timer_shutdown_virt(void)

{
  uint uVar1;
  undefined4 in_cr3;
  undefined4 in_cr14;

  uVar1 = coprocessor_movefromRt(0xf,0,1,in_cr14,in_cr3);
  coprocessor_moveto(0xf,0,1,uVar1 & 0xfffffffe,in_cr14,in_cr3);
  InstructionSynchronizationBarrier(0xf);
  return 0;
}
