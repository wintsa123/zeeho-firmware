// 功能：功能未能确认；可见对 getProcessStackPointer、InstructionSynchronizationBarrier 的调用。
// 名称：entry_0803d6f0
// 地址：0x803d6f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry_0803d6f0(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;

  piVar2 = _DAT_2000e39c;
  iVar3 = getProcessStackPointer();
  InstructionSynchronizationBarrier(0xf);
  *(undefined4 *)(iVar3 + -4) = unaff_r11;
  *(undefined4 *)(iVar3 + -8) = unaff_r10;
  *(undefined4 *)(iVar3 + -0xc) = unaff_r9;
  *(undefined4 *)(iVar3 + -0x10) = unaff_r8;
  *(undefined4 *)(iVar3 + -0x14) = unaff_r7;
  *(undefined4 *)(iVar3 + -0x18) = unaff_r6;
  *(undefined4 *)(iVar3 + -0x1c) = unaff_r5;
  *(undefined4 *)(iVar3 + -0x20) = unaff_r4;
  *piVar2 = iVar3 + -0x20;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  FUN_0803e7bc(0x50);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000e39c + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  return *_DAT_2000e39c + 0x20;
}
