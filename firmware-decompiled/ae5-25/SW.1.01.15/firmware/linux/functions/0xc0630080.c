// 功能：功能未能确认；可见对 del_timer、HintPreloadData 的调用。
// 名称：neigh_del_timer
// 地址：0xc0630080
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_del_timer(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  if ((*(byte *)(param_1 + 0x49) & 0x1b) == 0) {
    return 0;
  }
  iVar2 = del_timer(param_1 + 0x28);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    piVar4 = (int *)(param_1 + 0x14);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    uVar3 = 1;
    if (iVar2 + -1 == 0) {
      neigh_destroy(param_1);
      return 1;
    }
  }
  return uVar3;
}
