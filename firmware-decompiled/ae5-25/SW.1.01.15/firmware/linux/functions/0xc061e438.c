// 功能：接收路径剥离 VLAN 标签：共享 skb 时先克隆或扩展头部，将 MAC 头与 VLAN 头重排后 pull 掉 4 字节标签并更新校验和，返回去标签后的 skb，失败释放并返回 NULL。
// 名称：skb_vlan_untag
// 地址：0xc061e438
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_vlan_untag(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  void *__src;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort *puVar6;
  int iVar7;

  iVar3 = (uint)*(ushort *)(param_1 + 0x7e) << 0x13;
  if (iVar3 < 0) {
    return param_1;
  }
  if (*(int *)(param_1 + 0xb0) == 1) {
    if (param_1 == 0) goto LAB_c061e52a;
LAB_c061e450:
    uVar2 = *(uint *)(param_1 + 0x54);
    if ((uVar2 - *(int *)(param_1 + 0x58) < 4) &&
       ((uVar2 < 4 ||
        (iVar3 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 4) - uVar2), iVar3 == 0))))
    goto LAB_c061e52a;
    puVar6 = *(ushort **)(param_1 + 0xa8);
    uVar5 = *puVar6;
    *(undefined2 *)(param_1 + 0x7c) = *(undefined2 *)(param_1 + 0x94);
    *(ushort *)(param_1 + 0x7e) = uVar5 << 8 | uVar5 >> 8 | 0x1000;
    skb_pull_rcsum(param_1,4);
    uVar5 = puVar6[1];
    if ((byte)uVar5 < 6) {
      if (puVar6[2] != 0xffff) {
        uVar5 = 0x400;
        goto LAB_c061e49a;
      }
      *(undefined2 *)(param_1 + 0x94) = 0x100;
    }
    else {
LAB_c061e49a:
      *(ushort *)(param_1 + 0x94) = uVar5;
    }
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1f)) ||
        ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) == 1)) ||
       (iVar3 = pskb_expand_head(param_1,0,0,0x2080020), -1 < iVar3)) {
      iVar3 = *(int *)(param_1 + 0xa4);
      uVar5 = *(ushort *)(param_1 + 0x9a);
      iVar7 = *(int *)(param_1 + 0xa8);
      __src = (void *)(iVar3 + (uint)uVar5);
      iVar4 = iVar7 - (int)__src;
      if (6 < iVar4) {
        memmove((void *)(iVar3 + uVar5 + 4),__src,iVar4 - 6);
        iVar3 = *(int *)(param_1 + 0xa4);
        iVar7 = *(int *)(param_1 + 0xa8);
        uVar5 = *(ushort *)(param_1 + 0x9a);
      }
      sVar1 = (short)iVar7 - (short)iVar3;
      *(short *)(param_1 + 0x98) = sVar1;
      *(ushort *)(param_1 + 0x9a) = uVar5 + 4;
      *(short *)(param_1 + 0x96) = sVar1;
      *(ushort *)(param_1 + 0x5c) = sVar1 - (uVar5 + 4);
      return param_1;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = skb_clone(param_1,0x2080020,iVar3,*(int *)(param_1 + 0xb0),param_4);
    if (iVar3 != 0) {
      consume_skb(param_1);
      param_1 = iVar3;
      goto LAB_c061e450;
    }
  }
  kfree_skb(param_1);
  param_1 = iVar3;
LAB_c061e52a:
  kfree_skb(param_1);
  return 0;
}
