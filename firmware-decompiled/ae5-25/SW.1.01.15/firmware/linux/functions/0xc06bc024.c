// 功能：netfilter修改包后重查IPv6路由：复制IPv6首部构造flowi6，ip6_route_output_flags取新dst，必要时pskb_expand_head并替换skb dst。
// 名称：ip6_route_me_harder
// 地址：0xc06bc024
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_route_me_harder(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int aiStack_68 [2];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  mmioset(auStack_60,0,0x48);
  iVar6 = *(int *)(param_2 + 0x10);
  auStack_60[0] = 0;
  if (iVar6 != 0) {
    auStack_60[0] = *(undefined4 *)(iVar6 + 0x14);
  }
  uStack_58 = *(undefined4 *)(param_2 + 0x88);
  uStack_40 = *(undefined4 *)(iVar5 + 0x18);
  uStack_3c = *(undefined4 *)(iVar5 + 0x1c);
  uStack_38 = *(undefined4 *)(iVar5 + 0x20);
  uStack_34 = *(undefined4 *)(iVar5 + 0x24);
  uStack_30 = *(undefined4 *)(iVar5 + 8);
  uStack_2c = *(undefined4 *)(iVar5 + 0xc);
  uStack_28 = *(undefined4 *)(iVar5 + 0x10);
  uStack_24 = *(undefined4 *)(iVar5 + 0x14);
  uVar3 = ip6_route_output_flags(param_1,iVar6,auStack_60,0);
  sVar2 = *(short *)(uVar3 + 0x34);
  if ((int)sVar2 != 0) {
    iVar5 = *(int *)(uVar3 + 200);
    if (iVar5 != 0) {
      *(int *)(((uint)aiStack_68 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_68 & 0xffffe000) + 4) + 0x200;
      iVar5 = *(int *)(iVar5 + 0x160);
      uVar4 = *(uint *)(iVar5 + 0x78);
      *(uint *)(iVar5 + 0x78) = uVar4 + 1;
      *(uint *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) + (uint)(0xfffffffe < uVar4);
      __local_bh_enable_ip(0xc06bc0fa,0x200);
    }
    *(int *)(((uint)aiStack_68 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_68 & 0xffffe000) + 4) + 0x200;
    iVar5 = *(int *)(param_1 + 0xfc);
    uVar4 = *(uint *)(iVar5 + 0x78);
    *(uint *)(iVar5 + 0x78) = uVar4 + 1;
    *(uint *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) + (uint)(0xfffffffe < uVar4);
    __local_bh_enable_ip(0xc06bc128,0x200);
    dst_release(uVar3);
    return (int)sVar2;
  }
  uVar4 = *(uint *)(param_2 + 0x48);
  if ((uVar4 == 0) || ((int)(uVar4 << 0x1f) < 0)) {
    uVar1 = *(ushort *)(param_2 + 0x28);
    *(uint *)(param_2 + 0x48) = uVar3;
  }
  else {
    dst_release(uVar4 & 0xfffffffe);
    uVar1 = *(ushort *)(param_2 + 0x28);
    *(uint *)(param_2 + 0x48) = uVar3;
  }
  if ((uVar1 & 1) == 0) {
    iVar5 = __xfrm_decode_session(param_2,auStack_60,10);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x48) = 0;
      aiStack_68[0] = iVar5;
      uVar3 = xfrm_lookup(param_1,uVar3,auStack_60,*(undefined4 *)(param_2 + 0x10));
      if (0xfffff000 < uVar3) {
        return uVar3;
      }
      *(uint *)(param_2 + 0x48) = uVar3;
    }
    else {
      uVar3 = *(uint *)(param_2 + 0x48);
    }
  }
  uVar4 = *(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4);
  uVar3 = (uint)*(ushort *)(*(int *)((uVar3 & 0xfffffffe) + 0xc) + 0x156);
  if (uVar3 <= uVar4) {
    return 0;
  }
  iVar5 = pskb_expand_head(param_2,uVar3 + (0xf - uVar4) & 0xfffffff0,0,0x2080020);
  uVar3 = 0;
  if (iVar5 != 0) {
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}
