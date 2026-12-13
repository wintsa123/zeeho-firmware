// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：ihold
// 地址：0xc04a2cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ihold(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
  if (iVar2 + 1 < 2) {
    warn_slowpath_null("fs/inode.c",400);
    return;
  }
  return;
}
