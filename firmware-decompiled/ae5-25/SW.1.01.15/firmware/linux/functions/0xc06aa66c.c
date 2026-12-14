// 功能：发送 NDISC 报文：构造 IPv6 头与跳数、计算校验和，通过 icmp6_dst_alloc 获取目的项后输出。
// 名称：ndisc_send_skb
// 地址：0xc06aa66c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ndisc_send_skb(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_70 [76];

  iVar11 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  uVar9 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  uVar10 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
  if (uVar9 == 0) {
    icmpv6_flow_init(0,auStack_70,uVar10,param_3,param_2,
                     *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0));
    uVar9 = icmp6_dst_alloc(*(undefined4 *)(param_1 + 0x14),auStack_70);
    if (0xfffff000 < uVar9) {
      kfree_skb(param_1);
      return;
    }
    *(uint *)(param_1 + 0x48) = uVar9;
  }
  uVar3 = *(uint *)(param_1 + 0x54);
  uVar2 = csum_partial(iVar11,uVar3,0);
  uVar3 = __csum_ipv6_magic(param_3,param_2,
                            uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,0x3a000000,uVar2);
  *(ushort *)(iVar11 + 2) = ~(ushort)(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10) >> 0x10);
  uVar3 = *(uint *)(param_1 + 0x54);
  iVar11 = 0;
  if ((1 << DAT_00000012 & 0xffffefbfU) != 0) {
    iVar11 = iRam000001c8;
  }
  uVar1 = *(ushort *)(iVar11 + 0x30);
  skb_push(param_1,0x28);
  iVar11 = *(int *)(param_1 + 0xa4);
  uVar5 = *(int *)(param_1 + 0xa8) - iVar11;
  *(short *)(param_1 + 0x98) = (short)uVar5;
  iVar6 = iVar11 + (uVar5 & 0xffff);
  *(undefined4 *)(iVar11 + (uVar5 & 0xffff)) = 0x60;
  *(char *)(iVar6 + 7) = (char)((int)((uint)uVar1 << 0x10) >> 0x17);
  *(undefined1 *)(iVar6 + 6) = 0x3a;
  *(ushort *)(iVar6 + 4) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  uVar2 = param_3[1];
  uVar4 = param_3[2];
  uVar7 = param_3[3];
  *(undefined4 *)(iVar6 + 8) = *param_3;
  *(undefined4 *)(iVar6 + 0xc) = uVar2;
  *(undefined4 *)(iVar6 + 0x10) = uVar4;
  *(undefined4 *)(iVar6 + 0x14) = uVar7;
  uVar2 = param_2[1];
  uVar4 = param_2[2];
  uVar7 = param_2[3];
  *(undefined4 *)(iVar6 + 0x18) = *param_2;
  *(undefined4 *)(iVar6 + 0x1c) = uVar2;
  *(undefined4 *)(iVar6 + 0x20) = uVar4;
  *(undefined4 *)(iVar6 + 0x24) = uVar7;
  iVar11 = *(int *)(*(int *)(uVar9 + 0xc) + 0x1c4);
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0x160);
    disableIRQinterrupts();
    uVar9 = *(uint *)(iVar6 + 0x28);
    *(uint *)(iVar6 + 0x28) = uVar9 + 1;
    *(uint *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + (uint)(0xfffffffe < uVar9);
    disableIRQinterrupts();
    uVar3 = *(uint *)(iVar6 + 0x30);
    uVar9 = *(uint *)(param_1 + 0x54);
    *(uint *)(iVar6 + 0x30) = uVar3 + uVar9;
    *(uint *)(iVar6 + 0x34) = *(int *)(iVar6 + 0x34) + (uint)CARRY4(uVar3,uVar9);
  }
  disableIRQinterrupts();
  bVar12 = 0xfffffffe < uRam00000028;
  uRam00000028 = uRam00000028 + 1;
  iRam0000002c = iRam0000002c + (uint)bVar12;
  disableIRQinterrupts();
  bVar12 = CARRY4(uRam00000030,*(uint *)(param_1 + 0x54));
  uRam00000030 = uRam00000030 + *(uint *)(param_1 + 0x54);
  iRam00000034 = iRam00000034 + (uint)bVar12;
  iVar6 = (**(code **)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x2c))(&DAT_c082e2c8,0,param_1);
  if (iVar6 == 0) {
    iVar6 = uVar10 + 0x100;
    if (iVar11 != 0) {
      piVar8 = (int *)(*(int *)(iVar11 + 0x168) + iVar6 * 4);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar12 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar12);
      *piVar8 = *piVar8 + 1;
    }
    piVar8 = (int *)(iVar6 * 4);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar12 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar12);
    *piVar8 = *piVar8 + 1;
    if (iVar11 != 0) {
      piVar8 = (int *)(*(int *)(iVar11 + 0x164) + 0xc);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar12 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar12);
      *piVar8 = *piVar8 + 1;
    }
    disableIRQinterrupts();
    _DAT_0000000c = _DAT_0000000c + 1;
  }
  return;
}
