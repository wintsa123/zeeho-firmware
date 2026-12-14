// 功能：销毁 IPv4 路由 dst：若 dst 关联 metrics（+0x14）不是静态 noop_metrics 则递减其引用计数并在归零时 kfree；再把 dst 从当前 CPU 的 uncached_list 中摘除（若在链上）。
// 名称：ipv4_dst_destroy
// 地址：0xc0650298
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_dst_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_10;

  puVar2 = (undefined *)(*(uint *)(param_1 + 0x14) & 0xfffffffc);
  uStack_10 = param_4;
  if (puVar2 != &DAT_c06f86a4) {
    piVar4 = (int *)(puVar2 + 0x40);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      kfree();
      if ((int *)(param_1 + 0x70) == *(int **)(param_1 + 0x70)) {
        return;
      }
      goto LAB_c06502d4;
    }
  }
  if ((int *)(param_1 + 0x70) == *(int **)(param_1 + 0x70)) {
    return;
  }
LAB_c06502d4:
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(param_1 + 0x74);
  iVar3 = *(int *)(param_1 + 0x70);
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  *(undefined4 *)(param_1 + 0x70) = 0x100;
  *(undefined4 *)(param_1 + 0x74) = 0x200;
  __local_bh_enable_ip(0xc06502d4,0x200,iVar3,uStack_10);
  return;
}
