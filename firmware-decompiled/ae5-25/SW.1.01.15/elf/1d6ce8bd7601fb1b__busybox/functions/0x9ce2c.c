// 功能：功能未能确认；可见对 coprocessor_movefromRt、DataMemoryBarrier 的调用。
// 名称：FUN_0009ce2c
// 地址：0x9ce2c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009ce2c(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = *(uint *)(param_1 + 0x4c);
  if (((int)uVar3 < 0) ||
     ((uVar3 != 0 &&
      (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
      (uVar3 & 0xbfffffff) == *(uint *)(iVar2 + -0x5c))))) {
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 == *(byte **)(param_1 + 8)) {
      uVar3 = FUN_0009f598();
      return uVar3;
    }
    *(byte **)(param_1 + 4) = pbVar4 + 1;
    return (uint)*pbVar4;
  }
  piVar5 = (int *)(param_1 + 0x4c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    if (iVar2 != 0) break;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
    if (bVar1) {
      *piVar5 = 0x3fffffff;
    }
    iVar2 = 0;
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  if (iVar2 != 0) {
    FUN_0009c3ae(param_1);
  }
  pbVar4 = *(byte **)(param_1 + 4);
  if (pbVar4 == *(byte **)(param_1 + 8)) {
    uVar3 = FUN_0009f598(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar4 + 1;
    uVar3 = (uint)*pbVar4;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  DataMemoryBarrier(0x1b);
  if ((iVar2 << 1 < 0) && (software_interrupt(0), param_1 == -0x72)) {
    software_interrupt(0);
  }
  return uVar3;
}
