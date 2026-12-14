// 功能：接收 connector netlink skb：校验长度与消息头，按 cn_msg 的 id/type 查回调并回调处理。
// 名称：cn_rx_skb
// 地址：0xc0582390
// 组件：Linux
// 反编译器：Ghidra 12.2

void cn_rx_skb(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_98 [128];

  if (*(uint *)(param_1 + 0x54) < 0x10) {
    return;
  }
  puVar3 = *(uint **)(param_1 + 0xa8);
  if (0x3fec < *puVar3 - 0x24 || *(uint *)(param_1 + 0x54) < *puVar3) {
    return;
  }
  piVar4 = (int *)(param_1 + 0xb0);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  if ((ushort)puVar3[8] + 0x24 <= *puVar3) {
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    piVar4 = *(int **)(DAT_c082149c + 0x24);
    if (piVar4 != (int *)(DAT_c082149c + 0x24)) {
      do {
        iVar2 = cn_cb_equal(piVar4 + 0xc,puVar3 + 4);
        if (iVar2 != 0) {
          piVar5 = piVar4 + 2;
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = *piVar5 + 1;
          __local_bh_enable_ip(0xc058242c,0x200);
          if (piVar4 != (int *)0x0) {
            (*(code *)piVar4[0xe])(puVar3 + 4,param_1 + 0x18);
            kfree_skb(param_1);
            cn_queue_release_callback(piVar4);
            return;
          }
          goto LAB_c0582474;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)(DAT_c082149c + 0x24));
    }
    __local_bh_enable_ip(0xc058242c,0x200);
  }
LAB_c0582474:
  kfree_skb(param_1);
  return;
}
