// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fib6_flush_trees
// 地址：0xc06a7698
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_flush_trees(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;

  piVar2 = (int *)(param_1 + 0x458);
  do {
    iVar5 = *(int *)(param_1 + 0x458);
    if (iVar5 == 0x7fffffff) {
      iVar3 = 1;
    }
    else {
      iVar3 = iVar5 + 1;
    }
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar6 = *piVar2;
      bVar4 = false;
      if (iVar6 == iVar5) {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *piVar2 = iVar3;
        }
      }
    } while (bVar4);
  } while (iVar5 != iVar6);
  __fib6_clean_all(param_1,0);
  return;
}
