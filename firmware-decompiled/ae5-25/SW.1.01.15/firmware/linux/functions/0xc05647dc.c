// 功能：功能未能确认；串口的刷新路径（uart_flush_chars），调用 __uart_start、__wake_up。
// 名称：uart_flush_chars
// 地址：0xc05647dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_flush_chars(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x168);
  piVar2 = (int *)(iVar3 + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    if (iVar4 == 0) goto LAB_c056478a;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + 1;
LAB_c056478a:
  if ((iVar4 == 0) || (iVar3 = *(int *)(iVar3 + 0xc4), iVar3 == 0)) {
    __uart_start(param_1);
    return;
  }
  disableIRQinterrupts();
  __uart_start();
  piVar2 = (int *)(*(int *)(iVar3 + 0x58) + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __wake_up(*(int *)(iVar3 + 0x58) + 0xbc,3,1);
    return;
  }
  return;
}
