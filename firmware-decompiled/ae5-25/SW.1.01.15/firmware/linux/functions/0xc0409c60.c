// 功能：调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：vfp_starting_cpu
// 地址：0xc0409c60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_starting_cpu(void)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;

  uVar1 = coprocessor_movefromRt(0xf,0,2,in_cr1,in_cr0);
  coprocessor_moveto(0xf,0,2,uVar1 | 0xf00000,in_cr1,in_cr0);
  InstructionSynchronizationBarrier(0xf);
  return 0;
}
