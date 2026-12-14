// 功能：校验收到的IGMP报文：检查长度是否满足IGMP头及类型要求、校验IGMP校验和（必要时线性化skb），通过后返回报文内偏移/成功，否则释放skb返回错误。
// 名称：ip_mc_check_igmp
// 地址：0xc067b99c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_check_igmp(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;

  iVar15 = *(int *)(param_1 + 0xa8);
  puVar8 = (uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  pbVar10 = *(byte **)(param_1 + 0x54);
  pbVar2 = (byte *)((int)puVar8 + (0x14 - iVar15));
  puVar9 = puVar8;
  if (pbVar10 + -*(int *)(param_1 + 0x58) < pbVar2) {
    if (pbVar10 < pbVar2) {
      return 0xffffffea;
    }
    iVar6 = __pskb_pull_tail(param_1,pbVar2 + (*(int *)(param_1 + 0x58) - (int)pbVar10),puVar8,
                             pbVar10,param_4);
    if (iVar6 == 0) {
      return 0xffffffea;
    }
    puVar9 = (uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
  }
  if (((byte)*puVar9 & 0xf0) != 0x40) {
    return 0xffffffea;
  }
  uVar1 = (byte)*puVar9 & 0xf;
  if (uVar1 * 4 < 0x14) {
    return 0xffffffea;
  }
  pbVar2 = *(byte **)(param_1 + 0x54);
  pbVar10 = (byte *)((int)puVar8 + (uVar1 * 4 - iVar15));
  if (pbVar2 + -*(int *)(param_1 + 0x58) < pbVar10) {
    if (pbVar2 < pbVar10) {
      return 0xffffffea;
    }
    iVar15 = __pskb_pull_tail(param_1,pbVar10 + (*(int *)(param_1 + 0x58) - (int)pbVar2),puVar9,
                              uVar1,param_4);
    if (iVar15 == 0) {
      return 0xffffffea;
    }
    puVar9 = (uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
    uVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) & 0xf;
  }
  uVar3 = *puVar9;
  uVar12 = puVar9[1];
  uVar1 = uVar1 - 5;
  uVar4 = uVar3 + uVar12;
  uVar13 = puVar9[2];
  uVar5 = uVar4 + uVar13 + (uint)CARRY4(uVar3,uVar12);
  uVar14 = puVar9[3];
  puVar8 = puVar9 + 4;
  bVar17 = CARRY4(uVar4,uVar13) || CARRY4(uVar4 + uVar13,(uint)CARRY4(uVar3,uVar12));
  while( true ) {
    bVar18 = CARRY4(uVar5,uVar14) || CARRY4(uVar5 + uVar14,(uint)bVar17);
    uVar5 = uVar5 + uVar14 + (uint)bVar17;
    uVar14 = *puVar8;
    if ((uVar1 & 0xf) == 0) break;
    uVar1 = uVar1 - 1;
    puVar8 = puVar8 + 1;
    bVar17 = bVar18;
  }
  uVar1 = uVar5 + uVar14 + (uint)bVar18 +
          (uint)(CARRY4(uVar5,uVar14) || CARRY4(uVar5 + uVar14,(uint)bVar18));
  if (~(uVar1 + (uVar1 >> 0x10 | uVar1 * 0x10000)) >> 0x10 != 0) {
    return 0xffffffea;
  }
  iVar15 = *(int *)(param_1 + 0xa4);
  iVar16 = *(int *)(param_1 + 0xa8);
  iVar6 = iVar15 + (uint)*(ushort *)(param_1 + 0x98);
  pbVar2 = (byte *)((iVar6 - iVar16) +
                   ((*(ushort *)((int)puVar9 + 2) & 0xff) << 8 |
                   (uint)(*(ushort *)((int)puVar9 + 2) >> 8)));
  bVar18 = pbVar2 <= pbVar10;
  bVar17 = pbVar10 == pbVar2;
  if (!bVar18 || bVar17) {
    bVar18 = *(byte **)(param_1 + 0x54) <= pbVar2;
    bVar17 = pbVar2 == *(byte **)(param_1 + 0x54);
  }
  if (bVar18 && !bVar17) {
    return 0xffffffea;
  }
  *(short *)(param_1 + 0x96) = (short)(pbVar10 + (iVar16 - iVar15));
  if (*(char *)(iVar6 + 9) != '\x02') {
    return 0xffffffd6;
  }
  uVar1 = ((iVar15 + ((uint)(pbVar10 + (iVar16 - iVar15)) & 0xffff)) - iVar16) + 8;
  iVar15 = skb_checksum_trimmed
                     (param_1,((*(ushort *)(iVar6 + 2) & 0xff) << 8 |
                              (uint)(*(ushort *)(iVar6 + 2) >> 8)) +
                              (*(byte *)(iVar15 + (uint)*(ushort *)(param_1 + 0x98)) & 0xf) * -4,
                      0xc067b215);
  if (iVar15 == 0) {
    return 0xffffffea;
  }
  uVar3 = *(uint *)(iVar15 + 0x54);
  iVar6 = *(int *)(iVar15 + 0x58);
  if ((uVar1 <= uVar3 - iVar6) ||
     ((uVar1 <= uVar3 &&
      (iVar6 = __pskb_pull_tail(iVar15,(uVar1 + iVar6) - uVar3,uVar3 - iVar6,iVar6,param_4),
      iVar6 != 0)))) {
    iVar16 = *(int *)(iVar15 + 0xa4);
    iVar6 = iVar16 + (uint)*(ushort *)(iVar15 + 0x96);
    switch(*(undefined1 *)(iVar16 + (uint)*(ushort *)(iVar15 + 0x96))) {
    case 0x11:
      uVar1 = *(uint *)(iVar15 + 0x54);
      iVar7 = iVar6 - *(int *)(iVar15 + 0xa8);
      uVar3 = iVar7 + 8;
      if (uVar3 < uVar1 || uVar3 == uVar1) {
        if (uVar3 != uVar1) {
          uVar3 = iVar7 + 0xc;
          if (uVar1 < uVar3) break;
          if (uVar1 - *(int *)(iVar15 + 0x58) < uVar3) {
            iVar6 = *(int *)(iVar15 + 0x58) - uVar1;
            iVar6 = __pskb_pull_tail(iVar15,uVar3 + iVar6,iVar16,iVar6,param_4);
            if (iVar6 == 0) break;
            iVar16 = *(int *)(iVar15 + 0xa4);
            iVar6 = (uint)*(ushort *)(iVar15 + 0x96) + iVar16;
          }
        }
        if ((*(int *)(iVar6 + 4) != 0) ||
           (*(int *)(iVar16 + (uint)*(ushort *)(iVar15 + 0x98) + 0x10) == 0x10000e0))
        goto switchD_c067baa8_caseD_12;
      }
      break;
    case 0x12:
    case 0x16:
    case 0x17:
switchD_c067baa8_caseD_12:
      uVar11 = 0;
      if (param_2 != (int *)0x0) {
        *param_2 = iVar15;
        return 0;
      }
      goto LAB_c067bac2;
    default:
      uVar11 = 0xffffffd6;
      goto LAB_c067bac2;
    case 0x22:
      uVar1 = *(uint *)(iVar15 + 0x54);
      iVar16 = *(int *)(iVar15 + 0x58);
      uVar3 = (iVar6 - *(int *)(iVar15 + 0xa8)) + 8;
      if ((uVar3 <= uVar1 - iVar16) ||
         ((uVar3 <= uVar1 &&
          (iVar6 = __pskb_pull_tail(iVar15,(iVar16 - uVar1) + uVar3,iVar16,uVar3,param_4),
          iVar6 != 0)))) goto switchD_c067baa8_caseD_12;
    }
  }
  uVar11 = 0xffffffea;
LAB_c067bac2:
  if (param_1 != iVar15) {
    kfree_skb(iVar15);
  }
  return uVar11;
}
