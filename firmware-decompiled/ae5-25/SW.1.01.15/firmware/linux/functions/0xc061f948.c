// 功能：按上层协议长度裁剪带校验和的 skb：必要时克隆，用 __pskb_pull_tail 线性化并调整数据长度，通过 csum_partial 重算校验和（pskb_trim_rcsum_slow/skb_pull_rcsum），返回新 skb 指针。
// 名称：skb_checksum_trimmed
// 地址：0xc061f948
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_checksum_trimmed(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar3 = *(uint *)(param_1 + 0x54);
  uVar4 = ((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4)) - *(int *)(param_1 + 0xa8);
  uVar5 = uVar4 + param_2;
  if (uVar5 <= uVar3) {
    if (uVar5 == uVar3) {
      if (param_1 == 0) {
        return 0;
      }
      iVar1 = param_1;
    }
    else {
      iVar1 = skb_clone(param_1,0x2080020);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(iVar1 + 0x54);
      if (uVar5 < uVar3) {
        iVar2 = pskb_trim_rcsum_slow(iVar1,uVar5);
        if (iVar2 != 0) goto LAB_c061f9d2;
        uVar3 = *(uint *)(iVar1 + 0x54);
      }
    }
    if ((uVar4 <= uVar3 - *(int *)(iVar1 + 0x58)) ||
       ((uVar4 <= uVar3 &&
        (iVar2 = __pskb_pull_tail(iVar1,(*(int *)(iVar1 + 0x58) - uVar3) + uVar4), iVar2 != 0)))) {
      skb_pull_rcsum(iVar1,uVar4);
      iVar2 = (*param_3)(iVar1);
      skb_push(iVar1,uVar4);
      if ((*(byte *)(iVar1 + 0x65) & 3) == 2) {
        uVar5 = *(uint *)(iVar1 + 0x6c);
        uVar3 = csum_partial(*(undefined4 *)(iVar1 + 0xa8),uVar4,0);
        *(uint *)(iVar1 + 0x6c) = uVar5 + uVar3 + (uint)CARRY4(uVar5,uVar3);
      }
      if (iVar2 == 0) {
        return iVar1;
      }
    }
    if (param_1 != iVar1) {
LAB_c061f9d2:
      kfree_skb(iVar1);
      return 0;
    }
  }
  return 0;
}
