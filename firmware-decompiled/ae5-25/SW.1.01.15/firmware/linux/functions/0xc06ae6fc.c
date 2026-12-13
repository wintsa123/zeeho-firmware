// 功能：功能未能确认；可见对 __skb_checksum_complete、HintPreloadData 的调用。
// 名称：rawv6_rcv_skb
// 地址：0xc06ae6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rawv6_rcv_skb(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int *piVar5;

  if (((((*(int *)(param_1 + 0x260) != 0) || (*(int *)(param_1 + 0xb0) != 0)) &&
       (bVar4 = *(byte *)(param_2 + 0x65) & 3, bVar4 != 1)) &&
      ((-1 < (int)((uint)*(byte *)(param_2 + 0x66) << 0x1d) &&
       ((bVar4 != 3 ||
        ((int)((*(int *)(param_2 + 0xa4) - *(int *)(param_2 + 0xa8)) +
              (uint)*(ushort *)(param_2 + 0x6c)) < 0)))))) &&
     (iVar2 = __skb_checksum_complete(param_2), iVar2 != 0)) {
    piVar5 = (int *)(param_1 + 0xa8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    kfree_skb(param_2);
    return 1;
  }
  uVar3 = *(uint *)(param_2 + 0x48);
  if (uVar3 != 0) {
    if (-1 < (int)(uVar3 << 0x1f)) {
      dst_release(uVar3 & 0xfffffffe);
    }
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  iVar2 = sock_queue_rcv_skb(param_1,param_2);
  if (iVar2 < 0) {
    kfree_skb(param_2);
    return 1;
  }
  return 0;
}
