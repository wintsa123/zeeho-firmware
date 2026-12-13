// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：uart_send_xchar
// 地址：0xc05649b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_send_xchar(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x168);
  piVar2 = (int *)(iVar3 + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar5 = *piVar2;
    if (iVar5 == 0) goto LAB_c05649e4;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar5 + 1;
LAB_c05649e4:
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar3 + 0xc4), iVar3 != 0)) {
    pcVar4 = *(code **)(*(int *)(iVar3 + 0xac) + 0x1c);
    if (pcVar4 == (code *)0x0) {
      disableIRQinterrupts();
      *(char *)(iVar3 + 0x4c) = (char)param_2;
      if (param_2 != 0) {
        (**(code **)(*(int *)(iVar3 + 0xac) + 0x10))(iVar3);
      }
    }
    else {
      (*pcVar4)(iVar3);
    }
    piVar2 = (int *)(*(int *)(iVar3 + 0x58) + 0xb8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar5 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __wake_up(*(int *)(iVar3 + 0x58) + 0xbc,3,1);
      return;
    }
  }
  return;
}
