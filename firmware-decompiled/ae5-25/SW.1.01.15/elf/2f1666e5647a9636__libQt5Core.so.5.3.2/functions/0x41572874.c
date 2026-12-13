// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41572874
// 地址：0x41572874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572874(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  piVar2 = *(int **)*param_1;
  if ((*piVar2 == 0) && (piVar2 != (int *)QListData::shared_null)) {
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar4 = iVar3 == 0;
      if (bVar4) {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
        iVar3 = 1;
        if (bVar1) {
          iVar3 = 0;
          *piVar2 = 1;
        }
      }
    } while (bVar4 && iVar3 == 1);
  }
  return;
}
