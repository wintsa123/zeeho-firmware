// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ipc_rcu_getref
// 地址：0xc04fb318
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ipc_rcu_getref(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + -4);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_c04fb340;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + 1;
LAB_c04fb340:
  return iVar3 != 0;
}
