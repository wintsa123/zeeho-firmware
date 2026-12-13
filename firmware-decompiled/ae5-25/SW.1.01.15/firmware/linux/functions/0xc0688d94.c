// 功能：功能未能确认；可见对 __dst_destroy_metrics_generic、HintPreloadData 的调用。
// 名称：xfrm4_dst_destroy
// 地址：0xc0688d94
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_dst_destroy(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (-1 < *(int *)(param_1 + 0x14) << 0x1f) {
    __dst_destroy_metrics_generic();
  }
  if (-1 < *(int *)(param_1 + 0xec) + -1) {
    piVar4 = (int *)(param_1 + *(int *)(param_1 + 0xec) * 4 + 0xe4);
    do {
      while( true ) {
        piVar4 = piVar4 + -1;
        piVar3 = (int *)(*piVar4 + 0x10);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        if (iVar2 + -1 != 0) break;
        xfrm_policy_destroy();
        if ((int *)(param_1 + 0xe4) == piVar4) goto LAB_c0688de0;
      }
    } while ((int *)(param_1 + 0xe4) != piVar4);
  }
LAB_c0688de0:
  dst_release(*(undefined4 *)(param_1 + 0xdc));
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0x24) + 0x18);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __xfrm_state_destroy();
      return;
    }
  }
  return;
}
