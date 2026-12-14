// 功能：处理IPv6路由头：校验类型与段数，按地址列表交换目的地址并记录路由信息，非法头部回ICMPv6参数问题并释放skb。
// 名称：ipv6_rthdr_rcv
// 地址：0xc06b7b18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_rthdr_rcv(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_98 [128];

  iVar5 = *(int *)(param_1 + 0xa4);
  uVar7 = *(ushort *)(param_1 + 0x96);
  uVar10 = *(uint *)(param_1 + 0x54);
  iVar6 = iVar5 + (uint)uVar7;
  iVar11 = *(int *)(param_1 + 0x58);
  iVar4 = iVar6 - *(int *)(param_1 + 0xa8);
  uVar9 = iVar4 + 8;
  uVar8 = uVar10 - iVar11;
  if (uVar8 < uVar9) {
    if ((uVar9 <= uVar10) &&
       (iVar4 = __pskb_pull_tail(param_1,(iVar11 - uVar10) + uVar9,
                                 *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c4)), iVar4 != 0)) {
      iVar5 = *(int *)(param_1 + 0xa4);
      uVar7 = *(ushort *)(param_1 + 0x96);
      iVar11 = *(int *)(param_1 + 0x58);
      iVar6 = iVar5 + (uint)uVar7;
      uVar10 = *(uint *)(param_1 + 0x54);
      iVar4 = iVar6 - *(int *)(param_1 + 0xa8);
      uVar8 = uVar10 - iVar11;
      goto LAB_c06b7b4a;
    }
LAB_c06b7cee:
    iVar4 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
    if (iVar4 != 0) {
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      iVar4 = *(int *)(iVar4 + 0x160);
      uVar8 = *(uint *)(iVar4 + 0x38);
      *(uint *)(iVar4 + 0x38) = uVar8 + 1;
      *(uint *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + (uint)(0xfffffffe < uVar8);
      __local_bh_enable_ip(0xc06b7cfa,0x200);
    }
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    bVar12 = 0xfffffffe < uRam00000038;
    uRam00000038 = uRam00000038 + 1;
    iRam0000003c = iRam0000003c + (uint)bVar12;
    __local_bh_enable_ip(0xc06b7d28,0x200);
    kfree_skb(param_1);
    uVar3 = 0xffffffff;
  }
  else {
LAB_c06b7b4a:
    uVar9 = iVar4 + (*(byte *)(iVar6 + 1) + 1) * 8;
    if (uVar8 < uVar9) {
      if ((uVar10 < uVar9) ||
         (iVar4 = __pskb_pull_tail(param_1,uVar9 + (iVar11 - uVar10)), iVar4 == 0))
      goto LAB_c06b7cee;
      iVar5 = *(int *)(param_1 + 0xa4);
      uVar7 = *(ushort *)(param_1 + 0x96);
      iVar6 = iVar5 + (uint)uVar7;
    }
    iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 0x98);
    if ((*(char *)(iVar5 + 0x18) == -1) || ((*(byte *)(param_1 + 100) & 7) != 0)) {
      iVar4 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
      if (iVar4 != 0) {
        *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
             *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
        iVar4 = *(int *)(iVar4 + 0x160);
        uVar8 = *(uint *)(iVar4 + 0x50);
        *(uint *)(iVar4 + 0x50) = uVar8 + 1;
        *(uint *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + (uint)(0xfffffffe < uVar8);
        __local_bh_enable_ip(0xc06b7ba2,0x200);
      }
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      bVar12 = 0xfffffffe < uRam00000050;
      uRam00000050 = uRam00000050 + 1;
      iRam00000054 = iRam00000054 + (uint)bVar12;
      __local_bh_enable_ip(0xc06b7bd0,0x200);
      kfree_skb(param_1);
      return 0xffffffff;
    }
    if (*(char *)(iVar6 + 3) != '\0') {
      iVar4 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
      if (iVar4 != 0) {
        *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
             *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
        iVar4 = *(int *)(iVar4 + 0x160);
        uVar8 = *(uint *)(iVar4 + 0x38);
        *(uint *)(iVar4 + 0x38) = uVar8 + 1;
        *(uint *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + (uint)(0xfffffffe < uVar8);
        __local_bh_enable_ip(0xc06b7c20,0x200);
      }
      *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
      bVar12 = 0xfffffffe < uRam00000038;
      uRam00000038 = uRam00000038 + 1;
      iRam0000003c = iRam0000003c + (uint)bVar12;
      __local_bh_enable_ip(0xc06b7c4e,0x200);
      icmpv6_param_prob(param_1,0,
                        (iVar6 + 2) - (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98))
                       );
      return 0xffffffff;
    }
    sVar2 = uVar7 - *(ushort *)(param_1 + 0x98);
    uVar3 = 1;
    *(short *)(param_1 + 0x20) = sVar2;
    *(short *)(param_1 + 0x24) = sVar2;
    bVar1 = *(byte *)(iVar6 + 1);
    *(short *)(param_1 + 0x26) = (short)iVar6 - (short)iVar5;
    *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_1 + 0x22);
    *(undefined2 *)(param_1 + 0x22) = 0;
    *(ushort *)(param_1 + 0x96) = uVar7 + (bVar1 + 1) * 8;
  }
  return uVar3;
}
