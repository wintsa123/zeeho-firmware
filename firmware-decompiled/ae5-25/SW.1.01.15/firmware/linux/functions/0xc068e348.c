// 功能：功能未能确认；可见对 xfrm_state_delete、HintPreloadData 的调用。
// 名称：xfrm_state_delete_tunnel
// 地址：0xc068e348
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_delete_tunnel(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x114);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x118) == 2) {
      xfrm_state_delete(iVar4);
    }
    piVar3 = (int *)(iVar4 + 0x118);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    piVar3 = (int *)(iVar4 + 0x18);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __xfrm_state_destroy(iVar4);
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
  }
  return;
}
