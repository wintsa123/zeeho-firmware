// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：uart_write_room
// 地址：0xc05648ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint uart_write_room(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0x168);
  piVar2 = (int *)(iVar3 + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    if (iVar4 == 0) goto LAB_c05648d6;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + 1;
LAB_c05648d6:
  if ((iVar4 == 0) || (iVar4 = *(int *)(iVar3 + 0xc4), iVar4 == 0)) {
    return (*(int *)(iVar3 + 0xb4) + -1) - *(int *)(iVar3 + 0xb0) & 0xfff;
  }
  disableIRQinterrupts();
  uVar5 = (*(int *)(iVar3 + 0xb4) + -1) - *(int *)(iVar3 + 0xb0) & 0xfff;
  piVar2 = (int *)(*(int *)(iVar4 + 0x58) + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __wake_up(*(int *)(iVar4 + 0x58) + 0xbc,3);
    return uVar5;
  }
  return uVar5;
}
