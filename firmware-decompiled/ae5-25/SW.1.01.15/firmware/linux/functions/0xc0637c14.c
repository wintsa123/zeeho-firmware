// 功能：BPF 辅助函数 bpf_skb_change_tail：调整 skb 数据长度：确保线性可写，扩容时分配/扩展头部，缩容时 trim，必要时清零新增尾部，更新 len/data_len 并返回 0 或错误。
// 名称：bpf_skb_change_tail
// 地址：0xc0637c14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_change_tail(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5,
                   int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  uVar3 = (uint)*(ushort *)(param_1 + 0x96);
  if (uVar3 == 0xffff) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x98);
  }
  uVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x150) +
          (uint)*(ushort *)(*(int *)(param_1 + 0x14) + 0x156);
  uVar3 = (uVar3 + *(int *)(param_1 + 0xa4)) - *(int *)(param_1 + 0xa8);
  if ((*(byte *)(param_1 + 0x65) & 3) == 3) {
    uVar3 = ((uint)*(ushort *)(param_1 + 0x6c) -
            (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4))) +
            (uint)*(ushort *)(param_1 + 0x6e) + 2;
  }
  bVar6 = param_3 == uVar2;
  if (param_3 <= uVar2) {
    bVar6 = param_5 == 0 && param_6 == 0;
  }
  if (param_3 < uVar3 || !bVar6) {
    return 0xffffffffffffffea;
  }
  iVar4 = (uint)*(byte *)(param_1 + 0x66) << 0x1f;
  if (iVar4 < 0) {
    return 0xfffffffffffffdf4;
  }
  iVar4 = skb_ensure_writable(param_1,*(undefined4 *)(param_1 + 0x54),!bVar6,iVar4,param_4);
  if (iVar4 != 0) {
LAB_c0637c98:
    iVar1 = iVar4 >> 0x1f;
    goto LAB_c0637c9a;
  }
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 < param_3) {
    uVar2 = param_3 - uVar3;
    if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      uVar5 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
      if (uVar5 < uVar2) {
        uVar5 = uVar2 - uVar5;
        goto LAB_c0637d00;
      }
LAB_c0637d3a:
      iVar4 = *(int *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0x54) = param_3;
      *(uint *)(param_1 + 0x9c) = param_3 + iVar4;
    }
    else {
      uVar5 = uVar2;
LAB_c0637d00:
      iVar4 = pskb_expand_head(param_1,0,uVar5,0x2080020);
      if (iVar4 != 0) goto LAB_c0637c98;
      if (*(int *)(param_1 + 0x58) == 0) goto LAB_c0637d3a;
      warn_slowpath_null("include/linux/skbuff.h",0x90b);
      iVar4 = *(int *)(param_1 + 0xa8);
    }
    __memzero(iVar4 + uVar3,uVar2);
  }
  else if (param_3 < uVar3) {
    if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      *(uint *)(param_1 + 0x54) = param_3;
      *(uint *)(param_1 + 0x9c) = param_3 + *(int *)(param_1 + 0xa8);
    }
    else {
      warn_slowpath_null("include/linux/skbuff.h",0x90b);
    }
  }
  iVar4 = 0;
  iVar1 = 0;
  if (*(short *)(*(int *)(param_1 + 0xa0) + 2) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 0xa0) + 2) = 0;
    iVar4 = 0;
    iVar1 = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xa0) + 4) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xa0) + 6) = 0;
  }
LAB_c0637c9a:
  *(int *)(param_1 + 0x34) =
       *(int *)(param_1 + 0xa8) + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  return CONCAT44(iVar1,iVar4);
}
