// 功能：根据 cork 数据构造完整 IPv6 skb：分配头部、添加扩展选项、计算流标签/载荷长度并返回 skb。
// 名称：__ip6_make_skb
// 地址：0xc069ba60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc069bc3c) */
/* WARNING: Removing unreachable block (ram,0xc069bc34) */
/* WARNING: Removing unreachable block (ram,0xc069bc3e) */
/* WARNING: Removing unreachable block (ram,0xc069bc42) */
/* WARNING: Removing unreachable block (ram,0xc069bc44) */
/* WARNING: Removing unreachable block (ram,0xc069be3c) */
/* WARNING: Removing unreachable block (ram,0xc069be60) */
/* WARNING: Removing unreachable block (ram,0xc069be62) */
/* WARNING: Removing unreachable block (ram,0xc069be64) */
/* WARNING: Removing unreachable block (ram,0xc069bc50) */
/* WARNING: Removing unreachable block (ram,0xc069bc52) */
/* WARNING: Removing unreachable block (ram,0xc069bc64) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __ip6_make_skb(int param_1,int *param_2,int param_3,int *param_4)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined4 *puStack_88;
  char cStack_7d;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;

  puStack_7c = &uStack_78;
  bVar17 = (1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0;
  piVar13 = (int *)*param_2;
  if (bVar17) {
    puVar3 = *(undefined4 **)(param_1 + 0x1c8);
  }
  else {
    puStack_88 = (undefined4 *)0x0;
    puVar3 = puStack_7c;
  }
  iVar16 = *param_4;
  if (bVar17) {
    puStack_88 = puVar3;
  }
  cStack_7d = *(char *)(param_3 + 0x2e);
  iVar15 = *(int *)(param_3 + 0x14);
  if (param_2 == piVar13) {
    return (int *)0x0;
  }
  if (piVar13 != (int *)0x0) {
    param_2[2] = param_2[2] + -1;
    iVar8 = *piVar13;
    piVar10 = (int *)piVar13[1];
    *piVar13 = 0;
    piVar13[1] = 0;
    *(int **)(iVar8 + 4) = piVar10;
    *piVar10 = iVar8;
    uVar5 = piVar13[0x29] + (uint)*(ushort *)(piVar13 + 0x26);
    if ((uint)piVar13[0x2a] < uVar5) {
      uVar14 = piVar13[0x15] - (uVar5 - piVar13[0x2a]);
      piVar13[0x15] = uVar14;
      if (uVar14 < (uint)piVar13[0x16]) goto LAB_c069bd74;
      piVar13[0x2a] = uVar5;
    }
    piVar10 = (int *)(piVar13[0x28] + 8);
    piVar4 = (int *)*param_2;
    while ((param_2 != piVar4 && (piVar4 != (int *)0x0))) {
      param_2[2] = param_2[2] + -1;
      iVar8 = *piVar4;
      piVar11 = (int *)piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      *(int **)(iVar8 + 4) = piVar11;
      *piVar11 = iVar8;
      iVar8 = (uint)*(ushort *)((int)piVar13 + 0x96) - (uint)*(ushort *)(piVar13 + 0x26);
      uVar5 = piVar4[0x15] - iVar8;
      piVar4[0x15] = uVar5;
      if (uVar5 < (uint)piVar4[0x16]) goto LAB_c069bd74;
      piVar4[0x2a] = piVar4[0x2a] + iVar8;
      *piVar10 = (int)piVar4;
      piVar13[0x15] = piVar13[0x15] + piVar4[0x15];
      piVar13[0x16] = piVar13[0x16] + piVar4[0x15];
      piVar13[0x2b] = piVar4[0x2b] + piVar13[0x2b];
      piVar4[0x13] = 0;
      piVar4[4] = 0;
      piVar10 = piVar4;
      piVar4 = (int *)*param_2;
    }
    iVar8 = 0;
    if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
      iVar8 = *(int *)(param_1 + 0x1c8);
    }
    if ((*(byte *)(iVar8 + 0x3e) & 0x3f) >> 3 < 2) {
      bVar17 = true;
    }
    else {
      iVar8 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar8 = *(int *)(param_1 + 0x1c8);
      }
      bVar17 = (*(byte *)(iVar8 + 0x3e) & 0x38) == 0x28;
    }
    *(byte *)(piVar13 + 0x19) = *(byte *)(piVar13 + 0x19) & 0xf7 | bVar17 << 3;
    uStack_78 = *(undefined4 *)(param_3 + 0x40);
    uStack_74 = *(undefined4 *)(param_3 + 0x44);
    uStack_70 = *(undefined4 *)(param_3 + 0x48);
    uStack_6c = *(undefined4 *)(param_3 + 0x4c);
    iVar8 = (uint)*(ushort *)((int)piVar13 + 0x96) - (uint)*(ushort *)(piVar13 + 0x26);
    uVar5 = piVar13[0x15] - iVar8;
    piVar13[0x15] = uVar5;
    if (uVar5 < (uint)piVar13[0x16]) {
LAB_c069bd74:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc069bd74);
      (*pcVar1)();
    }
    piVar13[0x2a] = iVar8 + piVar13[0x2a];
    if (iVar16 != 0) {
      if (*(short *)(iVar16 + 8) != 0) {
        ipv6_push_frag_opts(piVar13,iVar16,&cStack_7d);
      }
      if (*(short *)(iVar16 + 10) != 0) {
        ipv6_push_nfrag_opts(piVar13,iVar16,&cStack_7d,&puStack_7c);
      }
    }
    skb_push(piVar13,0x28);
    iVar16 = piVar13[0x29];
    uVar14 = piVar13[0x2a] - iVar16;
    *(short *)(piVar13 + 0x26) = (short)uVar14;
    bVar2 = *(byte *)((int)param_4 + 5);
    uVar5 = *(uint *)(param_3 + 0x60);
    iVar8 = iVar16 + (uVar14 & 0xffff);
    if ((*(byte *)((int)puStack_88 + 0x3f) & 0x10) == 0) {
      ip6_autoflowlabel_part_0(&DAT_c082e2c8);
      uVar5 = extraout_r1;
    }
    uVar6 = (uint)bVar2 << 0x14;
    *(uint *)(iVar16 + (uVar14 & 0xffff)) =
         ((uVar6 & 0xff0000) >> 0x10) << 8 | (uVar6 | 0x60000000) >> 0x18 | uVar5 & 0xffff0f00;
    *(char *)(iVar8 + 7) = (char)param_4[1];
    *(char *)(iVar8 + 6) = cStack_7d;
    uVar7 = *(undefined4 *)(param_3 + 0x54);
    uVar9 = *(undefined4 *)(param_3 + 0x58);
    uVar12 = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(param_3 + 0x50);
    *(undefined4 *)(iVar8 + 0xc) = uVar7;
    *(undefined4 *)(iVar8 + 0x10) = uVar9;
    *(undefined4 *)(iVar8 + 0x14) = uVar12;
    uVar7 = puStack_7c[1];
    uVar9 = puStack_7c[2];
    uVar12 = puStack_7c[3];
    *(undefined4 *)(iVar8 + 0x18) = *puStack_7c;
    *(undefined4 *)(iVar8 + 0x1c) = uVar7;
    *(undefined4 *)(iVar8 + 0x20) = uVar9;
    *(undefined4 *)(iVar8 + 0x24) = uVar12;
    piVar13[0x1c] = *(int *)(param_1 + 0x13c);
    piVar13[0x22] = *(int *)(param_1 + 0x140);
    if (iVar15 != 0) {
      piVar10 = (int *)(iVar15 + 0x40);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar17 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar17);
      *piVar10 = *piVar10 + 1;
    }
    piVar13[0x12] = iVar15;
    if (*(int *)(iVar15 + 200) != 0) {
      iVar16 = *(int *)(*(int *)(iVar15 + 200) + 0x160);
      disableIRQinterrupts();
      uVar5 = *(uint *)(iVar16 + 0x28);
      *(uint *)(iVar16 + 0x28) = uVar5 + 1;
      *(uint *)(iVar16 + 0x2c) = *(int *)(iVar16 + 0x2c) + (uint)(0xfffffffe < uVar5);
      disableIRQinterrupts();
      uVar14 = *(uint *)(iVar16 + 0x30);
      uVar5 = piVar13[0x15];
      *(uint *)(iVar16 + 0x30) = uVar14 + uVar5;
      *(uint *)(iVar16 + 0x34) = *(int *)(iVar16 + 0x34) + (uint)CARRY4(uVar14,uVar5);
    }
    disableIRQinterrupts();
    bVar17 = 0xfffffffe < uRam00000028;
    uRam00000028 = uRam00000028 + 1;
    iRam0000002c = iRam0000002c + (uint)bVar17;
    disableIRQinterrupts();
    bVar17 = CARRY4(uRam00000030,piVar13[0x15]);
    uRam00000030 = uRam00000030 + piVar13[0x15];
    iRam00000034 = iRam00000034 + (uint)bVar17;
    if (cStack_7d == ':') {
      iVar16 = *(int *)((piVar13[0x12] & 0xfffffffeU) + 200);
      if (iVar16 != 0) {
        piVar10 = (int *)(*(int *)(iVar16 + 0x168) +
                         (*(byte *)(piVar13[0x29] + (uint)*(ushort *)((int)piVar13 + 0x96)) + 0x100)
                         * 4);
        HintPreloadData(piVar10);
        do {
          ExclusiveAccess(piVar10);
          bVar17 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar17);
        *piVar10 = *piVar10 + 1;
      }
      piVar10 = (int *)((*(byte *)(piVar13[0x29] + (uint)*(ushort *)((int)piVar13 + 0x96)) + 0x100)
                       * 4);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar17 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar17);
      *piVar10 = *piVar10 + 1;
      if (iVar16 != 0) {
        piVar10 = (int *)(*(int *)(iVar16 + 0x164) + 0xc);
        HintPreloadData(piVar10);
        do {
          ExclusiveAccess(piVar10);
          bVar17 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar17);
        *piVar10 = *piVar10 + 1;
      }
      disableIRQinterrupts();
      _DAT_0000000c = _DAT_0000000c + 1;
    }
    ip6_cork_release(param_3,param_4);
  }
  return piVar13;
}
