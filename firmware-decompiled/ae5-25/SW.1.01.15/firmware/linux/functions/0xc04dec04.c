// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fuse_drop_waiting
// 地址：0xc04dec04
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_drop_waiting(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xac) != 0) {
    piVar2 = (int *)(param_1 + 0xb8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
    return;
  }
  piVar2 = (int *)(param_1 + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __wake_up(param_1 + 0x9c,3,0);
    return;
  }
  return;
}
