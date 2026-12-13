// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障；调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：cpu_v7_switch_mm
// 地址：0xc0414e80
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong cpu_v7_switch_mm(uint param_1,int param_2)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr13;

  DataSynchronizationBarrier(0xf);
  coprocessor_moveto(0xf,0,1,*(undefined4 *)(param_2 + 0x160),in_cr13,in_cr0);
  InstructionSynchronizationBarrier(0xf);
  coprocessor_moveto(0xf,0,0,param_1 | 0x59,in_cr2,in_cr0);
  InstructionSynchronizationBarrier(0xf);
  return CONCAT44(*(undefined4 *)(param_2 + 0x160),param_1) | 0x59;
}
