// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：mntns_get
// 地址：0xc04a5110
// 组件：Linux
// 反编译器：Ghidra 12.2

int * mntns_get(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)0x0;
  if (*(int *)(param_1 + 0x334) != 0) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x334) + 0xc);
    piVar2 = piVar3 + 1;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return piVar2;
}
