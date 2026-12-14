// 功能：保证 skb 头部线性区至少有 len 字节：不足时从分片搬移数据，必要时扩容或克隆，返回新的 data 指针。
// 名称：__pskb_pull_tail
// 地址：0xc061dc78
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pskb_pull_tail(int param_1,uint param_2)

{
  code *pcVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;

  iVar8 = *(int *)(param_1 + 0x9c);
  iVar11 = (iVar8 + param_2) - *(int *)(param_1 + 0xa0);
  if (iVar11 < 1) {
    if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
       ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) {
      iVar11 = 0;
      goto LAB_c061dc9a;
    }
  }
  else {
    iVar11 = iVar11 + 0x80;
LAB_c061dc9a:
    iVar11 = pskb_expand_head(param_1,0,iVar11,0x2080020);
    if (iVar11 != 0) {
      return 0;
    }
    iVar8 = *(int *)(param_1 + 0x9c);
  }
  iVar11 = skb_copy_bits(param_1,*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58),iVar8,param_2);
  if (iVar11 != 0) {
LAB_c061de74:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061de74);
    (*pcVar1)();
  }
  pbVar12 = *(byte **)(param_1 + 0xa0);
  puVar4 = *(undefined4 **)(pbVar12 + 8);
  bVar5 = *pbVar12;
  uVar6 = (uint)bVar5;
  if (puVar4 == (undefined4 *)0x0) {
LAB_c061de4e:
    if (uVar6 == 0) {
      bVar5 = 0;
      goto LAB_c061dd90;
    }
  }
  else {
    uVar14 = param_2;
    if (uVar6 == 0) {
      if (param_2 == 0) goto LAB_c061dd90;
    }
    else {
      uVar9 = 0;
      do {
        iVar11 = uVar9 * 8;
        if ((int)uVar14 <= (int)(uint)*(ushort *)(pbVar12 + iVar11 + 0x2e)) goto LAB_c061dcf8;
        uVar9 = uVar9 + 1;
        uVar14 = uVar14 - *(ushort *)(pbVar12 + iVar11 + 0x2e);
      } while (uVar9 != uVar6);
    }
    puVar15 = puVar4;
    while (uVar9 = puVar15[0x15], uVar9 <= uVar14) {
      uVar14 = uVar14 - uVar9;
      puVar15 = (undefined4 *)*puVar15;
      if (uVar14 == 0) {
        if (puVar4 == puVar15) {
          if (uVar6 == 0) goto LAB_c061dd90;
          goto LAB_c061dcf8;
        }
        puVar16 = (undefined4 *)0x0;
        goto LAB_c061de22;
      }
      if (puVar15 == (undefined4 *)0x0) goto LAB_c061de74;
    }
    if (puVar15[0x2c] == 1) {
      puVar16 = (undefined4 *)0x0;
      puVar4 = puVar15;
    }
    else {
      puVar16 = (undefined4 *)skb_clone(puVar15,0x2080020);
      if (puVar16 == (undefined4 *)0x0) {
        return 0;
      }
      uVar9 = puVar16[0x15];
      if (uVar9 < uVar14) goto LAB_c061de86;
      puVar15 = (undefined4 *)*puVar15;
      puVar4 = puVar16;
    }
    if ((uVar9 - puVar4[0x16] < uVar14) &&
       (iVar11 = __pskb_pull_tail(puVar4,(puVar4[0x16] - uVar9) + uVar14), iVar11 == 0)) {
LAB_c061de86:
      kfree_skb(puVar16);
      return 0;
    }
    iVar11 = puVar4[0x2a];
    puVar4[0x2a] = iVar11 + uVar14;
    puVar4[0x15] = puVar4[0x15] - uVar14;
    if (iVar11 + uVar14 == 0) goto LAB_c061de86;
    pbVar12 = *(byte **)(param_1 + 0xa0);
    puVar4 = *(undefined4 **)(pbVar12 + 8);
    if (puVar4 != puVar15) {
LAB_c061de22:
      do {
        *(undefined4 *)(pbVar12 + 8) = *puVar4;
        kfree_skb();
        pbVar12 = *(byte **)(param_1 + 0xa0);
        puVar4 = *(undefined4 **)(pbVar12 + 8);
      } while (puVar4 != puVar15);
    }
    if (puVar16 != (undefined4 *)0x0) {
      *puVar16 = puVar15;
      *(undefined4 **)(*(int *)(param_1 + 0xa0) + 8) = puVar16;
      pbVar12 = *(byte **)(param_1 + 0xa0);
      uVar6 = (uint)*pbVar12;
      goto LAB_c061de4e;
    }
    if (*pbVar12 == 0) {
      bVar5 = 0;
      goto LAB_c061dd90;
    }
  }
LAB_c061dcf8:
  iVar8 = 0;
  iVar11 = 0;
  uVar6 = param_2;
  do {
    while (uVar2 = *(ushort *)(pbVar12 + iVar11 * 8 + 0x2e), (int)(uint)uVar2 <= (int)uVar6) {
      iVar10 = *(int *)(pbVar12 + iVar11 * 8 + 0x28);
      if (*(int *)(iVar10 + 0x14) << 0x1f < 0) {
        iVar10 = *(int *)(iVar10 + 0x14) + -1;
      }
      piVar13 = (int *)(iVar10 + 0x10);
      HintPreloadData(piVar13);
      do {
        ExclusiveAccess(piVar13);
        iVar10 = *piVar13;
        bVar3 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar3);
      *piVar13 = iVar10 + -1;
      if (iVar10 + -1 == 0) {
        __put_page();
      }
      pbVar12 = *(byte **)(param_1 + 0xa0);
      iVar11 = iVar11 + 1;
      uVar6 = uVar6 - uVar2;
      if ((int)(uint)*pbVar12 <= iVar11) goto LAB_c061dd8c;
    }
    uVar7 = *(undefined4 *)(pbVar12 + (iVar11 + 5) * 8 + 4);
    *(undefined4 *)(pbVar12 + (iVar8 + 5) * 8) = *(undefined4 *)(pbVar12 + (iVar11 + 5) * 8);
    *(undefined4 *)(pbVar12 + (iVar8 + 5) * 8 + 4) = uVar7;
    if (uVar6 != 0) {
      iVar10 = *(int *)(param_1 + 0xa0) + iVar8 * 8;
      *(short *)(iVar10 + 0x2c) = (short)uVar6 + *(short *)(iVar10 + 0x2c);
      iVar10 = *(int *)(param_1 + 0xa0) + iVar8 * 8;
      *(short *)(iVar10 + 0x2e) = *(short *)(iVar10 + 0x2e) - (short)uVar6;
    }
    pbVar12 = *(byte **)(param_1 + 0xa0);
    iVar11 = iVar11 + 1;
    iVar8 = iVar8 + 1;
    uVar6 = 0;
  } while (iVar11 < (int)(uint)*pbVar12);
LAB_c061dd8c:
  bVar5 = (byte)iVar8;
LAB_c061dd90:
  *pbVar12 = bVar5;
  iVar11 = *(int *)(param_1 + 0x9c) + param_2;
  *(int *)(param_1 + 0x9c) = iVar11;
  *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - param_2;
  return iVar11;
}
