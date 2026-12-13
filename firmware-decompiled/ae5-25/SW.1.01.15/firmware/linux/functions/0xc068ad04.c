// 功能：功能未能确认；可见对 del_timer、HintPreloadData 的调用。
// 名称：xfrm_policy_requeue
// 地址：0xc068ad04
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_requeue(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_28 [4];
  int iStack_24;
  int *piStack_20;
  int iStack_1c;

  iVar2 = param_1 + 0xec;
  if (iVar2 == *(int *)(param_1 + 0xec)) {
    return;
  }
  iStack_1c = 0;
  *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
  iVar3 = *(int *)(param_1 + 0xec);
  iStack_24 = (int)&iStack_24;
  piStack_20 = &iStack_24;
  if (iVar2 != iVar3) {
    piStack_20 = *(int **)(param_1 + 0xf0);
    *(int **)(iVar3 + 4) = &iStack_24;
    *piStack_20 = (int)&iStack_24;
    iStack_1c = *(int *)(param_1 + 0xf4);
    *(int *)(param_1 + 0xec) = iVar2;
    *(int *)(param_1 + 0xf0) = iVar2;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    iStack_24 = iVar3;
  }
  iVar2 = del_timer(param_1 + 0xf8);
  if (iVar2 != 0) {
    piVar4 = (int *)(param_1 + 0x10);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      xfrm_policy_destroy(param_1);
    }
  }
  __local_bh_enable_ip(0xc068ad6a,0x200);
  piVar4 = piStack_20;
  *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
  if ((int *)iStack_24 != &iStack_24) {
    iVar2 = *(int *)(param_2 + 0xec);
    *(int **)(iStack_24 + 4) = (int *)(param_2 + 0xec);
    *(int *)(param_2 + 0xec) = iStack_24;
    *piVar4 = iVar2;
    *(int **)(iVar2 + 4) = piVar4;
    *(int *)(param_2 + 0xf4) = *(int *)(param_2 + 0xf4) + iStack_1c;
  }
  *(undefined4 *)(param_2 + 0x110) = 10;
  iVar2 = mod_timer(param_2 + 0xf8,0xffff8ad0);
  if (param_2 != 0 && iVar2 == 0) {
    piVar4 = (int *)(param_2 + 0x10);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  __local_bh_enable_ip(0xc068add0,0x200);
  return;
}
