// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：uart_dtr_rts
// 地址：0xc0564c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_dtr_rts(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  piVar3 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    if (iVar6 == 0) goto LAB_c0564c44;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar6 + 1;
LAB_c0564c44:
  if (iVar6 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0xc4);
  if (iVar6 == 0) {
    return;
  }
  if (param_2 == 0) {
    disableIRQinterrupts();
    uVar4 = *(uint *)(iVar6 + 0xa0);
    uVar2 = uVar4 & 0xfffffff9;
    *(uint *)(iVar6 + 0xa0) = uVar2;
    if (uVar4 == uVar2) goto LAB_c0564c6e;
  }
  else {
    disableIRQinterrupts();
    uVar4 = *(uint *)(iVar6 + 0xa0);
    uVar2 = uVar4 | 6;
    *(uint *)(iVar6 + 0xa0) = uVar2;
    if (uVar4 == uVar2) goto LAB_c0564c6e;
  }
  (**(code **)(*(int *)(iVar6 + 0xac) + 4))(iVar6);
LAB_c0564c6e:
  piVar3 = (int *)(*(int *)(iVar6 + 0x58) + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    __wake_up(*(int *)(iVar6 + 0x58) + 0xbc,3,1);
    return;
  }
  return;
}
