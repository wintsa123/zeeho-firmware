// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1855a，操作全局量 LAB_ram_02e185c6、LAB_ram_02e18790，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e185aa
// 地址：0x2e185aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e185aa(void)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  byte *pbVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int unaff_gp;
  int iVar34;

  uVar20 = 0;
  pbVar21 = *(byte **)(unaff_gp + 0x1ff50);
  bVar1 = false;
  pbVar9 = *(byte **)(unaff_gp + 0x1ff54);
  piVar19 = *(int **)(unaff_gp + 0x1ff7c);
  pbVar11 = pbVar21;
LAB_ram_02e185c6:
  do {
    if ((int)pbVar9 - (int)pbVar11 < 0x801) {
      iVar10 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      pbVar11 = pbVar21 + iVar10;
    }
    do {
      pbVar13 = pbVar11;
      pbVar11 = pbVar13 + 1;
    } while (9 < *pbVar13 - 0x30);
    uVar26 = *(uint *)(unaff_gp + 0x1f880);
    iVar33 = *(int *)(unaff_gp + 0x1f884);
    uVar14 = ((int)pbVar13 - (int)pbVar21) + uVar26;
    iVar10 = ((int)pbVar13 - (int)pbVar21 >> 0x1f) + iVar33 + (uint)(uVar14 < uVar26);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar10) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar10 || (*(uint *)(unaff_gp + 0x1f870) <= uVar14)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar20)) {
      return 1;
    }
    do {
      pbVar11 = pbVar13;
      pbVar13 = pbVar11 + 1;
    } while (*pbVar11 - 0x30 < 10);
    do {
      do {
        pbVar13 = pbVar11;
        bVar3 = *pbVar13;
        pbVar11 = pbVar13 + 1;
      } while (bVar3 - 9 < 5);
    } while (bVar3 == 0x20);
    bVar4 = pbVar13[1];
    bVar5 = pbVar13[4];
    bVar6 = pbVar13[7];
    uVar14 = bVar3 - 0x30;
    iVar10 = 0;
    if ((uVar14 & 0xff) < 7) {
      iVar10 = uVar14 * 10;
    }
    iVar30 = 0;
    if ((pbVar13[3] - 0x30 & 0xff) < 7) {
      iVar30 = (pbVar13[3] - 0x30) * 10;
    }
    iVar24 = 0;
    if ((pbVar13[6] - 0x30 & 0xff) < 7) {
      iVar24 = (pbVar13[6] - 0x30) * 10;
    }
    iVar31 = 0;
    if ((pbVar13[9] - 0x30 & 0xff) < 10) {
      iVar31 = (pbVar13[9] - 0x30) * 100;
    }
    if ((pbVar13[10] - 0x30 & 0xff) < 10) {
      iVar18 = (pbVar13[10] - 0x30) * 10;
    }
    else {
      iVar18 = 0;
    }
    uVar14 = pbVar13[0xb] - 0x30;
    pbVar11 = pbVar13 + 0xc;
    if (9 < (uVar14 & 0xff)) {
      uVar14 = 0;
    }
    do {
      pbVar13 = pbVar11;
      uVar27 = *pbVar13 - 0x30 & 0xff;
      pbVar11 = pbVar13 + 1;
    } while (9 < uVar27);
    bVar7 = pbVar13[4];
    bVar3 = pbVar13[1];
    bVar2 = pbVar13[7];
    if (uVar27 < 7) {
      iVar29 = (*pbVar13 - 0x30) * 10;
    }
    else {
      iVar29 = 0;
    }
    iVar22 = 0;
    if ((pbVar13[3] - 0x30 & 0xff) < 7) {
      iVar22 = (pbVar13[3] - 0x30) * 10;
    }
    iVar28 = 0;
    if ((pbVar13[6] - 0x30 & 0xff) < 7) {
      iVar28 = (pbVar13[6] - 0x30) * 10;
    }
    iVar23 = 0;
    if ((pbVar13[9] - 0x30 & 0xff) < 10) {
      iVar23 = (pbVar13[9] - 0x30) * 100;
    }
    iVar17 = 0;
    if ((pbVar13[10] - 0x30 & 0xff) < 10) {
      iVar17 = (pbVar13[10] - 0x30) * 10;
    }
    uVar27 = pbVar13[0xb] - 0x30;
    pbVar11 = pbVar13 + 0xc;
    if (9 < (uVar27 & 0xff)) {
      uVar27 = 0;
    }
    do {
      while( true ) {
        pbVar13 = pbVar11;
        bVar8 = *pbVar13;
        pbVar11 = pbVar13 + 1;
        if (bVar8 == 10) goto LAB_ram_02e18790;
        if (bVar8 != 0xd) break;
        if (*pbVar11 == 10) {
          pbVar13 = pbVar13 + 2;
          goto LAB_ram_02e18790;
        }
      }
    } while ((bVar8 != 0) || (*pbVar11 != 0));
LAB_ram_02e18790:
    do {
      pbVar11 = pbVar13;
      bVar8 = *pbVar11;
      pbVar13 = pbVar11 + 1;
    } while (bVar8 == 10);
    if (bVar8 != 0xd) goto LAB_ram_02e187ac;
  } while (pbVar11[1] == 10);
  goto LAB_ram_02e187ae;
LAB_ram_02e187ac:
  if ((bVar8 != 0) || (pbVar11[1] != 0)) {
LAB_ram_02e187ae:
    pbVar13 = pbVar11;
LAB_ram_02e187ce:
    do {
      pbVar12 = pbVar13;
      iVar34 = (int)pbVar12 - (int)pbVar11;
      if (pbVar9 <= pbVar12) goto LAB_ram_02e18852;
      bVar8 = *pbVar12;
      pbVar13 = pbVar12 + 1;
      if (bVar8 == 10) {
        iVar25 = 1;
      }
      else {
        if (bVar8 == 0xd) {
          if (*pbVar13 != 10) goto LAB_ram_02e187ce;
        }
        else if ((bVar8 != 0) || (*pbVar13 != 0)) goto LAB_ram_02e187ce;
        iVar25 = 2;
      }
      pbVar15 = pbVar12 + iVar25;
      bVar8 = *pbVar15;
      if (bVar8 == 10) {
LAB_ram_02e187fa:
        pbVar12 = pbVar12 + iVar25 * 2;
        goto LAB_ram_02e18852;
      }
      if (bVar8 == 0xd) {
        if (pbVar15[1] == 10) goto LAB_ram_02e187fa;
      }
      else if ((bVar8 == 0) && (pbVar15[1] == 0)) goto LAB_ram_02e187fa;
      iVar25 = 0;
      do {
        if ((((*pbVar15 == 0xd) && (pbVar15[1] == 10)) && (pbVar15[2] == 0xd)) && (pbVar15[3] == 10)
           ) break;
        iVar32 = iVar25 + 1;
        bVar1 = iVar25 == 199;
        pbVar15 = pbVar15 + 1;
        iVar25 = iVar32;
      } while (iVar32 != 200);
    } while (!bVar1);
    pbVar12 = pbVar12 + 2;
LAB_ram_02e18852:
    piVar19[1] = 0;
    *piVar19 = ((iVar10 + (bVar4 - 0x30)) * 0xe10 + ((bVar5 - 0x30) + iVar30) * 0x3c +
               (bVar6 - 0x30) + iVar24) * 90000 + (uVar14 + iVar18 + iVar31) * 0x5a;
    piVar19[3] = 0;
    piVar19[2] = (((bVar3 - 0x30) + iVar29) * 0xe10 + ((bVar7 - 0x30) + iVar22) * 0x3c +
                 iVar28 + (bVar2 - 0x30)) * 90000 + (uVar27 + iVar17 + iVar23) * 0x5a;
    piVar16 = *(int **)(unaff_gp + 0x1ff80);
    piVar19[5] = (int)pbVar11;
    piVar19[4] = iVar34;
    piVar19 = piVar19 + 6;
    uVar20 = uVar20 + iVar34;
    if (piVar16 <= piVar19) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar14 = ((int)pbVar11 - (int)pbVar21) + uVar26;
    *(uint *)(unaff_gp + 0x1f878) = uVar14;
    *(uint *)(unaff_gp + 0x1f87c) =
         iVar33 + ((int)pbVar11 - (int)pbVar21 >> 0x1f) + (uint)(uVar14 < uVar26);
    pbVar11 = pbVar12;
  }
  goto LAB_ram_02e185c6;
}
