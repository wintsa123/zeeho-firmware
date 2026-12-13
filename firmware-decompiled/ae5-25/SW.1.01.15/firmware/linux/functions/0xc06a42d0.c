// 功能：功能未能确认；可见对 __dst_destroy_metrics_generic、free_percpu 的调用。
// 名称：ip6_dst_destroy
// 地址：0xc06a42d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_dst_destroy(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_90 [128];

  uVar4 = *(undefined4 *)(param_1 + 0x20);
  if (-1 < *(int *)(param_1 + 0x14) << 0x1f) {
    __dst_destroy_metrics_generic();
  }
  free_percpu(*(undefined4 *)(param_1 + 0xcc));
  if ((int *)(param_1 + 0xbc) != *(int **)(param_1 + 0xbc)) {
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    piVar3 = *(int **)(param_1 + 0xc0);
    iVar2 = *(int *)(param_1 + 0xbc);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(undefined4 *)(param_1 + 0xbc) = 0x100;
    *(undefined4 *)(param_1 + 0xc0) = 0x200;
    __local_bh_enable_ip(0xc06a42ee);
  }
  iVar2 = *(int *)(param_1 + 200);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 200) = 0;
    piVar3 = (int *)(iVar2 + 0x74);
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
  *(undefined4 *)(param_1 + 0x20) = 0;
  dst_release(uVar4);
  return;
}
