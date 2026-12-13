// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：kernfs_get_active
// 地址：0xc04cd138
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_get_active(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == 0) {
    return 0;
  }
  piVar4 = (int *)(param_1 + 4);
  iVar3 = 0;
  while( true ) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar2 = false;
      if (iVar5 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *piVar4 = iVar3 + 1;
        }
      }
    } while (bVar2);
    if (iVar5 == iVar3) break;
    if (iVar5 < 0) {
      return 0;
    }
    iVar3 = iVar5;
  }
  return param_1;
}
