// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mtdev_has_mt_event、LZCOUNT、mtdev_match、FUN_000111f8、mtdev_get_abs_fuzz，操作全局量 LAB_00011388、LAB_000113ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011330
// 地址：0x11330
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void FUN_00011330(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint local_1a60;
  uint local_1a48;
  int local_1a3c;
  uint local_1a2c;
  uint local_1a28 [63];
  int aiStack_192c [32];
  int aiStack_18ac [33];
  uint auStack_1828 [31];
  uint auStack_17ac [32];
  uint uStack_172c;
  uint local_1728 [32];
  int aiStack_16a8 [32];
  uint auStack_1628 [383];
  int aiStack_102c [4];
  uint local_101c;
  undefined4 local_1018;
  undefined4 uStack_1014;
  undefined4 uStack_1010;
  undefined4 uStack_100c;
  undefined4 local_1008;
  undefined4 local_1004;
  undefined4 uStack_1000;
  undefined4 uStack_ffc;

  uVar22 = *(uint *)(param_1 + 0x2024);
  uVar18 = *(uint *)(param_1 + 0x2028);
  puVar24 = local_1a28;
  local_1a28[0] = 0;
  if (uVar18 == uVar22) {
    return;
  }
  piVar16 = aiStack_102c + 1;
  puVar25 = (uint *)(param_1 + 0x402c);
  iVar21 = 0;
  uVar23 = 0;
  do {
    while( true ) {
      iVar13 = param_1 + 0x2024 + uVar18 * 0x10;
      iVar19 = uVar18 * 0x10 + 8 + param_1 + 0x2024;
      uVar18 = uVar18 + 1 & 0x1ff;
      aiStack_102c[1] = *(uint *)(iVar13 + 8);
      aiStack_102c[2] = *(uint *)(iVar13 + 0xc);
      aiStack_102c[3] = *(uint *)(iVar13 + 0x10);
      local_101c = *(uint *)(iVar13 + 0x14);
      sVar2 = *(short *)(iVar19 + 8);
      uVar14 = *(uint *)(iVar19 + 8);
      uVar26 = (uint)*(ushort *)(iVar19 + 10);
      uVar20 = *(uint *)(iVar19 + 0xc);
      *(uint *)(param_1 + 0x2028) = uVar18;
      if (sVar2 != 1) break;
      if (uVar26 == 0x14a) {
        iVar21 = iVar21 + 1;
      }
LAB_00011388:
      uVar26 = *puVar25;
      puVar25[uVar26 * 4 + 2] = aiStack_102c[1];
      puVar25[uVar26 * 4 + 3] = aiStack_102c[2];
      puVar25[uVar26 * 4 + 4] = uVar14;
      puVar25[uVar26 * 4 + 5] = uVar20;
      *puVar25 = uVar26 + 1 & 0x1ff;
      aiStack_102c[3] = uVar14;
      local_101c = uVar20;
LAB_000113ac:
      if (uVar18 == uVar22) goto LAB_00011426;
    }
    if (sVar2 != 3) {
      if ((sVar2 != 0) || (uVar26 != 2)) goto LAB_00011388;
      if ((int)uVar23 < 0x20) {
        iVar13 = uVar23 * 4;
        if ((puVar24[uVar23] & 0x60) == 0x60) {
          uVar23 = uVar23 + 1;
          if (uVar23 == 0x20) goto LAB_000115a8;
          iVar13 = iVar13 + 4;
        }
        *(undefined4 *)((int)puVar24 + iVar13) = 0;
      }
LAB_000115a8:
      iVar21 = iVar21 + 1;
      goto LAB_000113ac;
    }
    if ((0x1f < (int)uVar23) || (*(int *)(&DAT_000128bc + uVar26 * 4) == 0)) goto LAB_00011388;
    uVar14 = *(int *)(&DAT_000128bc + uVar26 * 4) - 1;
    iVar21 = iVar21 + 1;
    puVar24[uVar23] = 1 << (uVar14 & 0xff) | puVar24[uVar23];
    auStack_1628[uVar14 + uVar23 * 0xc] = uVar20;
  } while (uVar18 != uVar22);
LAB_00011426:
  if (iVar21 == 0) {
    return;
  }
  iVar21 = mtdev_has_mt_event(param_2,0x39);
  if (iVar21 != 0) goto LAB_00011442;
  if (uVar23 == 0) {
    uVar18 = *(uint *)(param_1 + 0x6634);
    bVar4 = (byte)uVar18;
    bVar5 = (byte)(uVar18 >> 8);
    bVar6 = (byte)(uVar18 >> 0x10);
    bVar3 = (byte)(uVar18 >> 0x18);
    iVar21 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    if (uVar18 == 0) {
      mtdev_match(aiStack_16a8,piVar16,0,0);
      goto LAB_00011442;
    }
    iVar13 = -1;
    uVar22 = 0;
LAB_00011716:
    puVar25 = local_1a28 + 0x1f;
    piVar7 = aiStack_192c;
    piVar9 = aiStack_18ac;
    local_1a3c = 0;
    do {
      iVar19 = iVar21 * 0x30 + param_1;
      uVar14 = -1 << (iVar21 + 1U & 0xff) & uVar18;
      bVar4 = (byte)uVar14;
      bVar5 = (byte)(uVar14 >> 8);
      bVar6 = (byte)(uVar14 >> 0x10);
      bVar3 = (byte)(uVar14 >> 0x18);
      iVar21 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                        << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                     bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      local_1a3c = local_1a3c + 1;
      if (uVar14 == 0) {
        iVar21 = -1;
      }
      iVar17 = *(int *)(iVar19 + 0x6048);
      iVar11 = *(int *)(iVar19 + 0x604c);
      puVar25 = puVar25 + 1;
      *puVar25 = *(uint *)(iVar19 + 0x6058);
      piVar7 = piVar7 + 1;
      *piVar7 = iVar17;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar11;
    } while (uVar14 != 0);
    if (uVar23 != 0) goto LAB_00011784;
LAB_000117ae:
    iVar19 = 0;
    iVar21 = 1;
    while( true ) {
      if (uVar23 != 0) {
        puVar8 = auStack_17ac;
        iVar17 = aiStack_192c[iVar21];
        puVar25 = &uStack_172c;
        iVar11 = aiStack_18ac[iVar21];
        piVar7 = aiStack_102c + iVar19;
        do {
          puVar25 = puVar25 + 1;
          puVar8 = puVar8 + 1;
          iVar12 = *puVar25 - iVar11;
          iVar15 = *puVar8 - iVar17;
          if (0x7ffe < iVar12) {
            iVar12 = 0x7fff;
          }
          if (iVar12 < -0x7fff) {
            iVar12 = -0x7fff;
          }
          if (0x7ffe < iVar15) {
            iVar15 = 0x7fff;
          }
          if (iVar15 < -0x7fff) {
            iVar15 = -0x7fff;
          }
          piVar7 = piVar7 + 1;
          *piVar7 = iVar15 * iVar15 + iVar12 * iVar12;
        } while (auStack_17ac + uVar23 != puVar8);
      }
      iVar19 = iVar19 + uVar23;
      if (local_1a3c <= iVar21) break;
      iVar21 = iVar21 + 1;
    }
  }
  else {
    uVar18 = 0;
    uVar22 = 0;
    do {
      while (auStack_1628[uVar18 * 0xc] != 0) {
LAB_000116b2:
        uVar14 = uVar18 & 0xff;
        uVar18 = uVar18 + 1;
        uVar22 = uVar22 | 1 << uVar14;
        if (uVar18 == uVar23) goto LAB_000116e4;
      }
      iVar21 = mtdev_has_mt_event(param_2,0x30);
      uVar14 = uVar18 & 0xff;
      if (iVar21 == 0) goto LAB_000116b2;
      uVar18 = uVar18 + 1;
      uVar22 = uVar22 & ~(1 << uVar14);
    } while (uVar18 != uVar23);
LAB_000116e4:
    uVar18 = *(uint *)(param_1 + 0x6634);
    bVar4 = (byte)uVar22;
    bVar5 = (byte)(uVar22 >> 8);
    bVar6 = (byte)(uVar22 >> 0x10);
    bVar3 = (byte)(uVar22 >> 0x18);
    iVar13 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    if (uVar22 == 0) {
      iVar13 = -1;
    }
    bVar4 = (byte)uVar18;
    bVar5 = (byte)(uVar18 >> 8);
    bVar6 = (byte)(uVar18 >> 0x10);
    bVar3 = (byte)(uVar18 >> 0x18);
    iVar21 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) <<
                                      1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                   bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1)
                                        << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                     bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                               bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                             bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                           bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                     (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) <<
                                      1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                   bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
    if (uVar18 == 0) {
      iVar21 = -1;
    }
    if (iVar21 != -1) goto LAB_00011716;
    local_1a3c = 0;
LAB_00011784:
    puVar10 = auStack_1628;
    puVar25 = &uStack_172c;
    puVar8 = auStack_17ac;
    iVar21 = 0;
    do {
      puVar1 = puVar10 + 5;
      iVar21 = iVar21 + 1;
      uVar18 = puVar10[6];
      puVar10 = puVar10 + 0xc;
      puVar8 = puVar8 + 1;
      *puVar8 = *puVar1;
      puVar25 = puVar25 + 1;
      *puVar25 = uVar18;
    } while (iVar21 < (int)uVar23);
    if (local_1a3c != 0) goto LAB_000117ae;
  }
  mtdev_match(aiStack_16a8,piVar16,uVar23,local_1a3c);
  if (iVar13 != -1) {
    do {
      iVar21 = aiStack_16a8[iVar13];
      uVar18 = -1 << (iVar13 + 1U & 0xff) & uVar22;
      puVar25 = auStack_1828 + iVar13;
      if ((iVar21 < 0) || (uVar14 = local_1a28[iVar21 + 0x20], uVar14 == 0xffffffff)) {
        uVar14 = *(uint *)(param_1 + 0x663c);
        *(uint *)(param_1 + 0x663c) = uVar14 + 1;
        uVar14 = uVar14 & 0xffff;
      }
      bVar4 = (byte)uVar18;
      bVar5 = (byte)(uVar18 >> 8);
      bVar6 = (byte)(uVar18 >> 0x10);
      bVar3 = (byte)(uVar18 >> 0x18);
      iVar13 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                       (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                        << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                     bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8
                       | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
      *puVar25 = uVar14;
    } while (uVar18 != 0);
  }
  if (uVar23 != 0) {
    puVar25 = &local_1a2c;
    uVar18 = 0;
    puVar8 = auStack_1828;
    puVar10 = auStack_1628;
    do {
      uVar14 = uVar18 & 0xff;
      uVar20 = 0xffffffff;
      uVar18 = uVar18 + 1;
      puVar25 = puVar25 + 1;
      if ((int)((uVar22 >> uVar14) << 0x1f) < 0) {
        uVar20 = *puVar8;
      }
      *puVar25 = *puVar25 | 0x200;
      puVar10[9] = uVar20;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 0xc;
    } while (uVar23 != uVar18);
  }
LAB_00011442:
  uVar18 = *(uint *)(param_1 + 0x6634);
  local_1a48 = ~uVar18;
  if (uVar23 == 0) {
    uVar22 = 0xffffffff;
    local_1a60 = 0;
  }
  else {
    puVar25 = auStack_1628;
    puVar8 = puVar25 + uVar23 * 0xc;
    local_1a60 = 0;
    do {
      bVar4 = (byte)uVar18;
      bVar5 = (byte)(uVar18 >> 8);
      bVar6 = (byte)(uVar18 >> 0x10);
      bVar3 = (byte)(uVar18 >> 0x18);
      uVar22 = (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                               bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
               (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                               bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                               bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
               (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                               bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7);
      uVar23 = uVar18;
      do {
        if (uVar23 == 0) {
          if (puVar25[9] != 0xffffffff) {
            bVar4 = (byte)local_1a48;
            bVar5 = (byte)(local_1a48 >> 8);
            bVar6 = (byte)(local_1a48 >> 0x10);
            bVar3 = (byte)(local_1a48 >> 0x18);
            uVar18 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                              bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                            bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                          bVar3 >> 6 & 1) << 1 | bVar3 >> 7));
            if (local_1a48 == 0) {
              uVar18 = 0xffffffff;
            }
            FUN_000111f8(param_1,puVar25,*puVar24,uVar18,param_3);
            uVar18 = 1 << (uVar18 & 0xff);
            local_1a60 = local_1a60 | uVar18;
            local_1a48 = local_1a48 & ~uVar18;
            uVar18 = *(uint *)(param_1 + 0x6634);
          }
          goto joined_r0x000114d0;
        }
        iVar21 = LZCOUNT(uVar22);
        uVar23 = -1 << iVar21 + 1 & uVar18;
        bVar4 = (byte)uVar23;
        bVar5 = (byte)(uVar23 >> 8);
        bVar6 = (byte)(uVar23 >> 0x10);
        bVar3 = (byte)(uVar23 >> 0x18);
        uVar22 = (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                 bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1
                              | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                                 bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1
                              | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                 (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                 bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                              | bVar3 >> 6 & 1) << 1 | bVar3 >> 7);
      } while (puVar25[9] != *(uint *)(param_1 + iVar21 * 0x30 + 0x6058));
      uVar22 = *puVar24;
      bVar4 = (byte)uVar22;
      bVar5 = (byte)(uVar22 >> 8);
      bVar6 = (byte)(uVar22 >> 0x10);
      bVar3 = (byte)(uVar22 >> 0x18);
      uVar18 = (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                               bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
               (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                               bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                               bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
               (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                               bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7);
      if (uVar22 != 0) {
        do {
          iVar19 = LZCOUNT(uVar18);
          iVar13 = mtdev_get_abs_fuzz(param_2,*(undefined4 *)(&DAT_0001288c + iVar19 * 4));
          uVar23 = puVar25[iVar19];
          uVar14 = *(uint *)(param_1 + iVar19 * 4 + iVar21 * 0x30 + 0x6034);
          uVar18 = uVar23;
          if ((iVar13 != 0) &&
             (((int)uVar23 <= (int)(uVar14 - iVar13 / 2) ||
              (uVar18 = uVar14, (int)(iVar13 / 2 + uVar14) <= (int)uVar23)))) {
            if (((int)(uVar14 - iVar13) < (int)uVar23) && ((int)uVar23 < (int)(iVar13 + uVar14))) {
              uVar23 = uVar23 + uVar14 * 3;
              uVar18 = uVar23 & ~((int)uVar23 >> 0x20);
              if ((int)uVar23 < 0) {
                uVar18 = uVar23 + 3;
              }
              uVar18 = (int)uVar18 >> 2;
            }
            else {
              uVar18 = uVar23;
              if (((int)((uVar14 - iVar13) - iVar13) < (int)uVar23) &&
                 ((int)uVar23 < (int)(iVar13 * 2 + uVar14))) {
                uVar18 = (int)(uVar23 + uVar14) / 2;
              }
            }
          }
          puVar25[iVar19] = uVar18;
          uVar23 = -1 << iVar19 + 1 & uVar22;
          bVar4 = (byte)uVar23;
          bVar5 = (byte)(uVar23 >> 8);
          bVar6 = (byte)(uVar23 >> 0x10);
          bVar3 = (byte)(uVar23 >> 0x18);
          uVar18 = (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                   | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1)
                                 << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1
                                   | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1)
                                 << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1
                                   | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1)
                                 << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                   (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                   | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1)
                                 << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7);
        } while (uVar23 != 0);
      }
      FUN_000111f8(param_1,puVar25,uVar22,iVar21,param_3);
      local_1a60 = local_1a60 | 1 << iVar21;
      uVar18 = *(uint *)(param_1 + 0x6634);
joined_r0x000114d0:
      puVar24 = puVar24 + 1;
      puVar25 = puVar25 + 0xc;
    } while (puVar8 != puVar25);
    uVar18 = uVar18 & ~local_1a60;
    uVar22 = ~local_1a60;
  }
  bVar4 = (byte)uVar18;
  bVar5 = (byte)(uVar18 >> 8);
  bVar6 = (byte)(uVar18 >> 0x10);
  bVar3 = (byte)(uVar18 >> 0x18);
  uVar23 = (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                           bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                        bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
           (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                           bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                        bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
           (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                           bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                        bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
           (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                           bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                        bVar3 >> 6 & 1) << 1 | bVar3 >> 7);
  if (uVar18 != 0) {
    do {
      iVar21 = LZCOUNT(uVar23);
      iVar13 = iVar21 * 0x30 + param_1;
      aiStack_102c[1] = *(undefined4 *)(iVar13 + 0x6034);
      aiStack_102c[2] = *(undefined4 *)(iVar13 + 0x6038);
      aiStack_102c[3] = *(undefined4 *)(iVar13 + 0x603c);
      local_101c = *(undefined4 *)(iVar13 + 0x6040);
      local_1018 = *(undefined4 *)(iVar13 + 0x6044);
      uStack_1014 = *(undefined4 *)(iVar13 + 0x6048);
      uStack_1010 = *(undefined4 *)(iVar13 + 0x604c);
      uStack_100c = *(undefined4 *)(iVar13 + 0x6050);
      local_1008 = *(undefined4 *)(iVar13 + 0x6054);
      uStack_1000 = *(undefined4 *)(iVar13 + 0x605c);
      uStack_ffc = *(undefined4 *)(iVar13 + 0x6060);
      local_1004 = 0xffffffff;
      FUN_000111f8(param_1,piVar16,0x200,iVar21);
      uVar18 = uVar22 & *(uint *)(param_1 + 0x6634) & -1 << iVar21 + 1;
      bVar4 = (byte)uVar18;
      bVar5 = (byte)(uVar18 >> 8);
      bVar6 = (byte)(uVar18 >> 0x10);
      bVar3 = (byte)(uVar18 >> 0x18);
      uVar23 = (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                               bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
               (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                               bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                               bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
               (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                               bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7);
    } while (uVar18 != 0);
  }
  *(uint *)(param_1 + 0x6634) = local_1a60;
  return;
}
