// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：uart_put_char
// 地址：0xc05647e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool uart_put_char(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x168);
  piVar3 = (int *)(iVar4 + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    if (iVar5 == 0) goto LAB_c056480a;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + 1;
LAB_c056480a:
  if ((iVar5 != 0) && (iVar5 = *(int *)(iVar4 + 0xc4), iVar5 != 0)) {
    disableIRQinterrupts();
    if (*(int *)(iVar4 + 0xac) != 0) {
      bVar1 = ((*(int *)(iVar4 + 0xb4) + -1) - *(int *)(iVar4 + 0xb0) & 0xfffU) != 0;
      if (bVar1) {
        *(undefined1 *)(*(int *)(iVar4 + 0xac) + *(int *)(iVar4 + 0xb0)) = param_2;
        *(uint *)(iVar4 + 0xb0) = *(int *)(iVar4 + 0xb0) + 1U & 0xfff;
      }
      piVar3 = (int *)(*(int *)(iVar5 + 0x58) + 0xb8);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __wake_up(*(int *)(iVar5 + 0x58) + 0xbc,3,1,0,param_4);
        return bVar1;
      }
      return bVar1;
    }
    piVar3 = (int *)(*(int *)(iVar5 + 0x58) + 0xb8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __wake_up(*(int *)(iVar5 + 0x58) + 0xbc,3,1,0,param_4);
      return false;
    }
  }
  return false;
}
