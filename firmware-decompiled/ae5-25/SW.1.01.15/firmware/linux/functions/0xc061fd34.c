// 功能：在分片间搬移数据：把 skb 前部 shiftlen 字节迁移到目标 skb tgt 的尾部，必要时复制线性区、转移页分片引用并释放多余页，返回实际移动字节数。
// 名称：skb_shift
// 地址：0xc061fd34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint skb_shift(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  short sVar3;
  bool bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  int iStack_2c;

  uVar15 = *(uint *)(param_2 + 0x54);
  if (uVar15 < param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061ff28);
    (*pcVar1)();
  }
  if (uVar15 != *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061ff2a);
    (*pcVar1)();
  }
  pbVar11 = *(byte **)(param_1 + 0xa0);
  pbVar5 = *(byte **)(param_2 + 0xa0);
  bVar13 = *pbVar11;
  uVar14 = (uint)bVar13;
  uVar12 = param_3;
  if (uVar14 == 0) {
    iStack_2c = -1;
    uVar10 = 0;
  }
  else {
    iVar9 = uVar14 * 8;
    iStack_2c = uVar14 - 1;
    if ((*(int *)(pbVar5 + 0x28) == *(int *)(pbVar11 + iVar9 + 0x20)) &&
       ((uint)*(ushort *)(pbVar5 + 0x2c) ==
        (uint)*(ushort *)(pbVar11 + iVar9 + 0x24) + (uint)*(ushort *)(pbVar11 + iVar9 + 0x26))) {
      if ((int)(param_3 - *(ushort *)(pbVar5 + 0x2e)) < 0) {
        iVar16 = skb_prepare_for_shift(param_2);
        if (iVar16 != 0) {
          return 0;
        }
        iVar16 = skb_prepare_for_shift(param_1);
        if (iVar16 != 0) {
          return 0;
        }
        sVar3 = (short)param_3;
        iVar16 = *(int *)(param_2 + 0xa0);
        iVar9 = iVar9 + *(int *)(param_1 + 0xa0);
        *(short *)(iVar9 + 0x26) = sVar3 + *(short *)(iVar9 + 0x26);
        *(short *)(iVar16 + 0x2e) = *(short *)(iVar16 + 0x2e) - sVar3;
        *(short *)(iVar16 + 0x2c) = sVar3 + *(short *)(iVar16 + 0x2c);
        goto LAB_c061fe9e;
      }
      uVar10 = 1;
      uVar12 = param_3 - *(ushort *)(pbVar5 + 0x2e);
    }
    else {
      uVar10 = 0;
      iStack_2c = -1;
    }
  }
  if ((((uVar15 == param_3) && (0x11 - uVar14 < *pbVar5 - uVar10)) ||
      (iVar9 = skb_prepare_for_shift(param_2), iVar9 != 0)) ||
     (iVar9 = skb_prepare_for_shift(param_1), iVar9 != 0)) {
    return 0;
  }
  uVar15 = uVar10;
  if (0 < (int)uVar12) {
    pbVar5 = *(byte **)(param_2 + 0xa0);
    if (uVar10 < *pbVar5) {
LAB_c061fdc2:
      if (uVar14 == 0x11) {
        return 0;
      }
      iVar9 = *(int *)(param_1 + 0xa0);
      if (*(ushort *)(pbVar5 + uVar15 * 8 + 0x2e) <= uVar12) goto code_r0xc061fdd8;
      iVar16 = *(int *)(pbVar5 + uVar15 * 8 + 0x28);
      if ((*(uint *)(iVar16 + 0x14) & 1) != 0) {
        iVar16 = *(uint *)(iVar16 + 0x14) - 1;
      }
      piVar7 = (int *)(iVar16 + 0x10);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar4 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar4);
      *piVar7 = *piVar7 + 1;
      iVar9 = iVar9 + uVar14 * 8;
      bVar13 = (char)uVar14 + 1;
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(pbVar5 + (uVar15 + 5) * 8);
      uVar2 = *(undefined2 *)(pbVar5 + uVar15 * 8 + 0x2c);
      sVar3 = (short)uVar12;
      *(short *)(iVar9 + 0x2e) = sVar3;
      *(undefined2 *)(iVar9 + 0x2c) = uVar2;
      *(short *)(pbVar5 + uVar15 * 8 + 0x2c) = sVar3 + *(short *)(pbVar5 + uVar15 * 8 + 0x2c);
      uVar12 = 0;
      *(short *)(pbVar5 + uVar15 * 8 + 0x2e) = *(short *)(pbVar5 + uVar15 * 8 + 0x2e) - sVar3;
      goto LAB_c061fe08;
    }
LAB_c061fe04:
    bVar13 = (byte)uVar14;
    uVar15 = uVar10;
  }
LAB_c061fe08:
  **(byte **)(param_1 + 0xa0) = bVar13;
  if (iStack_2c != -1) {
    iVar9 = *(int *)(param_2 + 0xa0);
    iVar16 = *(int *)(param_1 + 0xa0) + iStack_2c * 8;
    *(short *)(iVar16 + 0x2e) = *(short *)(iVar16 + 0x2e) + *(short *)(iVar9 + 0x2e);
    iVar9 = *(int *)(iVar9 + 0x28);
    if (*(int *)(iVar9 + 0x14) << 0x1f < 0) {
      iVar9 = *(int *)(iVar9 + 0x14) + -1;
    }
    piVar7 = (int *)(iVar9 + 0x10);
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar9 = *piVar7;
      bVar4 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar4);
    *piVar7 = iVar9 + -1;
    if (iVar9 + -1 == 0) {
      __put_page();
    }
  }
  pbVar5 = *(byte **)(param_2 + 0xa0);
  iVar9 = 0;
  if ((int)uVar15 < (int)(uint)*pbVar5) {
    do {
      iVar16 = uVar15 + 5;
      iVar8 = iVar9 + 5;
      uVar15 = uVar15 + 1;
      iVar9 = iVar9 + 1;
      uVar6 = *(undefined4 *)(pbVar5 + iVar16 * 8 + 4);
      *(undefined4 *)(pbVar5 + iVar8 * 8) = *(undefined4 *)(pbVar5 + iVar16 * 8);
      *(undefined4 *)(pbVar5 + iVar8 * 8 + 4) = uVar6;
      pbVar5 = *(byte **)(param_2 + 0xa0);
    } while ((int)uVar15 < (int)(uint)*pbVar5);
    bVar13 = (byte)iVar9;
  }
  else {
    bVar13 = 0;
  }
  *pbVar5 = bVar13;
  if ((0 < (int)uVar12) && (**(char **)(param_2 + 0xa0) == '\0')) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061ffc6);
    (*pcVar1)();
  }
LAB_c061fe9e:
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) | 3;
  *(uint *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) - param_3;
  *(uint *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) - param_3;
  *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) | 3;
  *(uint *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) - param_3;
  *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
  *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
  *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + param_3;
  return param_3;
code_r0xc061fdd8:
  iVar16 = uVar14 + 5;
  uVar10 = uVar15 + 1;
  uVar14 = uVar14 + 1;
  puVar17 = (undefined4 *)(iVar9 + iVar16 * 8);
  uVar6 = *(undefined4 *)(pbVar5 + (uVar15 + 5) * 8 + 4);
  *puVar17 = *(undefined4 *)(pbVar5 + (uVar15 + 5) * 8);
  puVar17[1] = uVar6;
  uVar12 = uVar12 - *(ushort *)(pbVar5 + uVar15 * 8 + 0x2e);
  if (((int)uVar12 < 1) ||
     (pbVar5 = *(byte **)(param_2 + 0xa0), uVar15 = uVar10, (int)(uint)*pbVar5 <= (int)uVar10))
  goto LAB_c061fe04;
  goto LAB_c061fdc2;
}
