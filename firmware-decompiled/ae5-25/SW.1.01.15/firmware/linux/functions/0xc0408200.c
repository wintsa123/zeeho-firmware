// 功能：调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：__turn_mmu_on
// 地址：0xc0408200
// 组件：Linux
// 反编译器：Ghidra 12.2

void __turn_mmu_on(undefined4 param_1)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined1 uStack00000000;

  InstructionSynchronizationBarrier(0xf);
  coprocessor_moveto(0xf,0,0,param_1,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr0);
  InstructionSynchronizationBarrier(0xf);
                    /* WARNING: Could not recover jumptable at 0xc0408216. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)&uStack00000000)(param_1);
  return;
}
