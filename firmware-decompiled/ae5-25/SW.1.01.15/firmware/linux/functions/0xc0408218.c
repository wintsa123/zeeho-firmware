// 功能：CPU v7 复位入口：读取 CP15 控制寄存器，清除 bit30 后写回并执行指令屏障，再跳转到恢复出的复位跳转目标
// 名称：cpu_v7_reset
// 地址：0xc0408218
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_v7_reset(code *UNRECOVERED_JUMPTABLE)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;

  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  coprocessor_moveto(0xf,0,0,uVar1 & 0xbffffffe,in_cr1,in_cr0);
  InstructionSynchronizationBarrier(0xf);
                    /* WARNING: Could not recover jumptable at 0xc040822c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,uVar1 & 0xbffffffe);
  return;
}
