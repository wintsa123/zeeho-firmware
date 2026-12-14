// 功能：物理定时器中断处理：读取 CNTP_CTL，若 ISTATUS 置位则清除中断状态并调用 timer 回调，返回 1，否则返回 0。
// 名称：arch_timer_handler_phys
// 地址：0xc060490c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_timer_handler_phys(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 in_cr2;
  undefined4 in_cr14;

  uVar1 = coprocessor_movefromRt(0xf,0,1,in_cr14,in_cr2);
  if ((uVar1 & 4) == 0) {
    return 0;
  }
  coprocessor_moveto(0xf,0,1,uVar1 | 2,in_cr14,in_cr2);
  InstructionSynchronizationBarrier(0xf);
  (*(code *)*param_2)(param_2);
  return 1;
}
