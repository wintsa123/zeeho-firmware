// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：tty_kref_put
// 地址：0xc0551800
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_kref_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_1 != 0) {
    piVar3 = (int *)(param_1 + 4);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      *(undefined4 *)(param_1 + 0x154) = 0xffffffe0;
      *(int *)(param_1 + 0x158) = param_1 + 0x158;
      *(int *)(param_1 + 0x15c) = param_1 + 0x158;
      *(undefined4 *)(param_1 + 0x160) = 0xc0552679;
      queue_work_on(1,0,param_1 + 0x154);
      return;
    }
  }
  return;
}
