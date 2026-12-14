// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02ddb520、LAB_ram_02ddb524，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02ddb260
// 地址：0x2ddb260
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddb260(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  int unaff_gp;

  iVar15 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa5340);
  bVar4 = *(byte *)(param_1 + 0x2d2cf);
  uVar9 = (uint)(ushort)((*(byte *)(param_3 + 0x569) + 1) * (*(byte *)(param_3 + 0x568) + 1));
  switch(*(undefined1 *)(param_2 + 0x139)) {
  case 0:
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    uVar16 = 0;
    do {
      for (uVar10 = 0; uVar10 <= *(byte *)(param_2 + 0x138); uVar10 = uVar10 + 1 & 0xffff) {
        if (uVar9 <= uVar16) goto switchD_ram_02ddb2ae_default;
        uVar21 = (uint)*(ushort *)(param_2 + uVar10 * 2 + 0x13a);
        uVar8 = 0;
        do {
          uVar11 = uVar16 + uVar8;
          if (uVar9 <= uVar11) break;
          if (0x653 < uVar11) goto switchD_ram_02ddb2ae_default;
          uVar8 = uVar8 + 1 & 0xffff;
          *(uint *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar11 * 4) = uVar10;
        } while (uVar8 <= uVar21);
        uVar16 = uVar16 + uVar21 + 1 & 0xffff;
      }
    } while (uVar16 < uVar9);
    break;
  case 1:
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    for (uVar16 = 0; ((uVar16 & 0xffff) < uVar9 && (uVar16 != 0x654)); uVar16 = uVar16 + 1) {
      iVar17 = *(byte *)(param_2 + 0x138) + 1;
      *(int *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar16 * 4) =
           ((int)uVar16 % (int)(uint)*(byte *)(iVar15 + 0x132c8) +
           (((int)uVar16 / (int)(uint)*(byte *)(iVar15 + 0x132c8)) * iVar17 >> 1)) % iVar17;
    }
    break;
  case 2:
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    for (uVar16 = 0; (uVar16 & 0xffff) < uVar9; uVar16 = uVar16 + 1) {
      if (uVar16 == 0x654) goto switchD_ram_02ddb2ae_default;
      *(uint *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar16 * 4) =
           (uint)*(byte *)(param_2 + 0x138);
    }
    uVar9 = (uint)*(byte *)(param_2 + 0x138);
    param_2 = param_2 + uVar9 * 2;
    while (uVar9 = uVar9 - 1, uVar9 != 0xffffffff) {
      if ((int)uVar9 < 8) {
        uVar8 = (uint)*(byte *)(iVar15 + 0x132c8);
        uVar3 = *(ushort *)(param_2 + 0x148);
        uVar1 = *(ushort *)(param_2 + 0x158);
        for (uVar10 = uVar3 / uVar8; uVar10 = uVar10 & 0xffff, uVar21 = (uint)uVar3 % uVar8,
            uVar10 <= uVar1 / uVar8; uVar10 = uVar10 + 1) {
          for (; uVar21 = uVar21 & 0xffff, uVar21 <= (uint)uVar1 % uVar8; uVar21 = uVar21 + 1) {
            if ((uVar16 & 0xffff) == 0x654) goto switchD_ram_02ddb2ae_default;
            *(uint *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) +
                     (uVar21 + uVar10 * *(byte *)(iVar15 + 0x132c8)) * 4) = uVar9;
          }
        }
      }
      param_2 = param_2 + -2;
    }
    break;
  case 3:
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    iVar17 = (*(ushort *)(param_2 + 0x170) + 1) * (uint)*(ushort *)(iVar15 + 0x3a);
    for (uVar16 = 0; (uVar16 & 0xffff) < uVar9; uVar16 = uVar16 + 1) {
      if (uVar16 == 0x654) goto switchD_ram_02ddb2ae_default;
      *(undefined4 *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar16 * 4) = 2;
    }
    pbVar7 = (byte *)(iVar15 + 0x132c8);
    iVar13 = *(int *)(param_2 + 0x16c);
    uVar16 = (int)((uint)*pbVar7 - iVar13) / 2;
    uVar10 = (int)((uint)*(byte *)(iVar15 + 0x132c9) - iVar13) / 2;
    iVar14 = iVar13 + -1;
    uVar8 = uVar16;
    uVar21 = uVar16;
    uVar11 = uVar10;
    uVar18 = uVar10;
    for (uVar22 = 0; uVar22 < uVar9; uVar22 = uVar20 + uVar22 & 0xffff) {
      iVar19 = uVar16 + uVar10 * *pbVar7;
      puVar23 = (uint *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + iVar19 * 4);
      uVar20 = (uint)(*puVar23 == 2);
      if (uVar20 != 0) {
        if (0x653 < iVar19) break;
        *puVar23 = uVar22 < (uVar9 * ((int)uVar9 < iVar17) |
                            iVar17 * (uint)(iVar17 <= (int)uVar9) & 0xffff) ^ 1;
      }
      if (iVar14 == -1) {
        if (uVar16 == uVar8) {
          if ((int)uVar8 < 2) {
            uVar16 = 0;
          }
          else {
            uVar16 = uVar8 - 1;
          }
          iVar13 = *(int *)(param_2 + 0x16c) * 2 + -1;
          uVar8 = uVar16;
          goto LAB_ram_02ddb520;
        }
LAB_ram_02ddb524:
        if (iVar13 == -1) {
          if (uVar10 != uVar18) goto LAB_ram_02ddb56c;
          if ((int)uVar18 < 2) {
            uVar10 = 0;
          }
          else {
            uVar10 = uVar18 - 1;
          }
          iVar14 = *(int *)(param_2 + 0x16c) * -2 + 1;
          uVar18 = uVar10;
LAB_ram_02ddb568:
          iVar13 = 0;
        }
        else {
          if ((iVar13 == 1) && (uVar10 == uVar11)) {
            iVar13 = uVar10 + 1;
            iVar14 = *(byte *)(iVar15 + 0x132c9) - 1;
            uVar10 = iVar13 * (uint)(iVar13 < iVar14) | iVar14 * (uint)(iVar14 <= iVar13);
            iVar14 = *(int *)(param_2 + 0x16c) * 2 + -1;
            uVar11 = uVar10;
            goto LAB_ram_02ddb568;
          }
LAB_ram_02ddb56c:
          uVar16 = uVar16 + iVar14;
          uVar10 = uVar10 + iVar13;
        }
      }
      else {
        if ((iVar14 != 1) || (uVar16 != uVar21)) goto LAB_ram_02ddb524;
        iVar13 = uVar16 + 1;
        iVar14 = *pbVar7 - 1;
        uVar16 = iVar13 * (uint)(iVar13 < iVar14) | iVar14 * (uint)(iVar14 <= iVar13);
        iVar13 = *(int *)(param_2 + 0x16c) * -2 + 1;
        uVar21 = uVar16;
LAB_ram_02ddb520:
        iVar14 = 0;
      }
    }
    break;
  case 4:
    iVar17 = (*(ushort *)(param_2 + 0x170) + 1) * (uint)*(ushort *)(iVar15 + 0x3a);
    uVar16 = uVar9 * ((int)uVar9 < iVar17) | iVar17 * (uint)(iVar17 <= (int)uVar9);
    if (*(int *)(param_2 + 0x16c) != 0) {
      uVar16 = uVar9 - uVar16;
    }
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    for (uVar10 = 0; ((uVar10 & 0xffff) < uVar9 && (uVar10 != 0x654)); uVar10 = uVar10 + 1) {
      iVar17 = *(int *)(param_2 + 0x16c);
      if (uVar16 <= uVar10) {
        iVar17 = 1 - iVar17;
      }
      *(int *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar10 * 4) = iVar17;
    }
    break;
  case 5:
    iVar17 = (*(ushort *)(param_2 + 0x170) + 1) * (uint)*(ushort *)(iVar15 + 0x3a);
    uVar16 = uVar9 * ((int)uVar9 < iVar17) | iVar17 * (uint)(iVar17 <= (int)uVar9);
    if (*(int *)(param_2 + 0x16c) != 0) {
      uVar16 = uVar9 - uVar16;
    }
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    uVar9 = 0;
    for (uVar10 = 0; uVar10 < *(byte *)(iVar15 + 0x132c8); uVar10 = uVar10 + 1 & 0xffff) {
      uVar8 = uVar9;
      while (uVar21 = uVar8 - uVar9 & 0xffff, uVar21 < *(byte *)(iVar15 + 0x132c9)) {
        uVar21 = uVar10 + uVar21 * *(byte *)(iVar15 + 0x132c8);
        if (0x653 < uVar21) goto switchD_ram_02ddb2ae_default;
        bVar6 = uVar16 <= uVar8;
        uVar8 = uVar8 + 1 & 0xffff;
        iVar17 = *(int *)(param_2 + 0x16c);
        if (bVar6) {
          iVar17 = 1 - iVar17;
        }
        *(int *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar21 * 4) = iVar17;
      }
      uVar9 = uVar8;
    }
    break;
  case 6:
    pbVar7 = (byte *)(param_2 + 0x174);
    bVar5 = *(byte *)(param_1 + 0x2d2cf);
    for (uVar16 = 0; ((uVar16 & 0xffff) < uVar9 && (uVar16 != 0x654)); uVar16 = uVar16 + 1) {
      bVar2 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      *(uint *)(*(int *)(unaff_gp + 0x1845c + (uint)bVar5 * 4) + uVar16 * 4) = (uint)bVar2;
    }
  }
switchD_ram_02ddb2ae_default:
  uVar3 = *(ushort *)(iVar15 + 0x132cc);
  uVar9 = 0;
  puVar12 = (ushort *)(*(int *)(unaff_gp + -0x1a34) + 0x2d268);
  do {
    if (uVar3 <= uVar9) {
      return 0;
    }
    bVar5 = *(byte *)(iVar15 + 0x132c8);
    for (uVar16 = 0; uVar10 = (uint)*(byte *)(iVar15 + 0x132c8), uVar16 < uVar10;
        uVar16 = uVar16 + 1) {
      uVar8 = uVar16 + uVar9 * bVar5;
      iVar13 = *(int *)(unaff_gp + 0x1845c + (uint)*(byte *)(param_1 + 0x2d2cf) * 4);
      iVar17 = uVar8 * 4;
      do {
        uVar8 = uVar8 + 1;
        if ((int)(uint)*(ushort *)(iVar15 + 0x132ce) <= (int)uVar8) {
          uVar8 = 0xffffffff;
          break;
        }
      } while (*(int *)(iVar13 + uVar8 * 4) != *(int *)(iVar13 + iVar17));
      uVar21 = uVar8 / uVar10 << 6;
      uVar11 = (uint)*puVar12;
      if (0x17ff < uVar11) {
        return 0;
      }
      iVar17 = *(int *)(unaff_gp + 0x1883c + (uint)bVar4 * 4);
      *puVar12 = (ushort)(uVar11 + 1);
      *(uint *)(iVar17 + uVar11 * 4) =
           ((uVar21 & 0xff0000) << 8 | (uVar21 & 0xff000000) >> 8) >> 0x10 |
           ((uVar8 % uVar10 | uVar21 & 0xff) << 8 | (uVar21 & 0xff00) >> 8) << 0x10;
      if ((uVar11 + 1 & 0xffff) == 0x1800) {
        *puVar12 = 0;
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}
