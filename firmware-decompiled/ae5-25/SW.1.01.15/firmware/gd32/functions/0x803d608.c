// 功能：功能未能确认；从向量表读取初始主栈，恢复中断后触发 SVC。后续伪代码与 0x803d628 的任务栈构造段重叠。调用方含 0x803d788。
// 名称：FUN_0803d608
// 地址：0x803d608
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0803d608(undefined4 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 unaff_r8;
  undefined4 in_cr14;

  iVar2 = *_DAT_e000ed08;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(iVar2);
  }
  enableIRQinterrupts();
  enableFIQinterrupts();
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  software_interrupt(0);
  coprocessor_store(0,in_cr14,unaff_r8);
  *(undefined4 *)(iVar2 + -4) = 0x1000000;
  *(uint *)(iVar2 + -8) = param_2 & 0xfffffffe;
  *(undefined4 *)(iVar2 + -0xc) = 0x803d5c9;
  *(undefined4 *)(iVar2 + -0x20) = param_3;
  return iVar2 + -0x40;
}
