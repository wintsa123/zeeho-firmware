// 功能：销毁IPv6 xfrm_dst：释放inet6_dev引用，清理metrics、policy与路由缓存并销毁xfrm状态。
// 名称：xfrm6_dst_destroy
// 地址：0xc06bb190
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_dst_destroy(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (*(int *)(param_1 + 200) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 200) + 0x74);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      in6_dev_finish_destroy();
    }
  }
  if (-1 < *(int *)(param_1 + 0x14) << 0x1f) {
    __dst_destroy_metrics_generic(param_1);
  }
  if (-1 < *(int *)(param_1 + 0xec) + -1) {
    piVar3 = (int *)(param_1 + *(int *)(param_1 + 0xec) * 4 + 0xe4);
    do {
      while( true ) {
        piVar3 = piVar3 + -1;
        piVar4 = (int *)(*piVar3 + 0x10);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        if (iVar2 + -1 != 0) break;
        xfrm_policy_destroy();
        if ((int *)(param_1 + 0xe4) == piVar3) goto LAB_c06bb200;
      }
    } while ((int *)(param_1 + 0xe4) != piVar3);
  }
LAB_c06bb200:
  dst_release(*(undefined4 *)(param_1 + 0xdc));
  if (*(int *)(param_1 + 0x24) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x24) + 0x18);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __xfrm_state_destroy();
      return;
    }
  }
  return;
}
