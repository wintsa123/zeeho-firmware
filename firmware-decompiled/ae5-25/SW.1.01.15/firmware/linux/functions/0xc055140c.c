// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：tty_get_pgrp
// 地址：0xc055140c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_get_pgrp(int param_1)

{
  bool bVar1;
  int *piVar2;

  disableIRQinterrupts();
  piVar2 = *(int **)(param_1 + 0x10c);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
