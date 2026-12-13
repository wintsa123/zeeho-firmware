// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：xfrm_policy_kill
// 地址：0xc068ae2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_kill(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined8 uVar5;

  piVar4 = (int *)(param_1 + 0x30);
  HintPreloadData(piVar4);
  *(undefined1 *)(param_1 + 0xe8) = 1;
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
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
  piVar4 = (int *)(param_1 + 0x10);
  skb_queue_purge(param_1 + 0xec);
  uVar5 = del_timer(param_1 + 0x14);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      xfrm_policy_destroy(param_1);
      uVar3 = extraout_r1;
    }
  }
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    xfrm_policy_destroy(param_1,uVar3,0,param_4);
    return;
  }
  return;
}
