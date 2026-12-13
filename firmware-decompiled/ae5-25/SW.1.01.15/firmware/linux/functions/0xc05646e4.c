// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：uart_stop
// 地址：0xc05646e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_stop(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x168);
  piVar3 = (int *)(iVar4 + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_c056470e;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
LAB_c056470e:
  if ((iVar2 != 0) && (iVar4 = *(int *)(iVar4 + 0xc4), iVar4 != 0)) {
    disableIRQinterrupts();
    (**(code **)(*(int *)(iVar4 + 0xac) + 0xc))(iVar4);
    piVar3 = (int *)(*(int *)(iVar4 + 0x58) + 0xb8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __wake_up(*(int *)(iVar4 + 0x58) + 0xbc,3,1);
      return;
    }
  }
  return;
}
