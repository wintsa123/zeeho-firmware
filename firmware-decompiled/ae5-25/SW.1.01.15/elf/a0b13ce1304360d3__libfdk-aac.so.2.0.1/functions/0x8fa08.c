// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a4688、LZCOUNT、FUN_000a4584、FUN_0008f59c、SBORROW4，操作全局量 DAT_000c7470、LAB_000900da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008fa08
// 地址：0x8fa08
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0008fa08(int *******param_1,undefined4 *param_2,int param_3,int *******param_4,int param_5,
            int param_6,int param_7)

{
  sbyte sVar1;
  sbyte sVar2;
  int ******ppppppiVar3;
  uint uVar4;
  int *piVar5;
  int ******ppppppiVar6;
  uint *puVar7;
  int *piVar8;
  int *******pppppppiVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined **ppuVar16;
  int iVar17;
  int *******pppppppiVar18;
  int *******pppppppiVar19;
  int ******ppppppiVar20;
  int ******ppppppiVar21;
  int ******ppppppiVar22;
  int iVar23;
  int *piVar24;
  int *******pppppppiVar25;
  int iVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  int ******ppppppiVar30;
  uint *puVar31;
  bool bVar32;
  bool bVar33;
  int *piVar34;
  int *******pppppppiVar35;
  int *local_d5c;
  int *******local_d58;
  int ******local_d54;
  int *local_d4c;
  uint local_d48;
  int *******local_d2c;
  int ******local_d28;
  int local_d24;
  int *******local_d18;
  int *local_cf0;
  uint *local_cec;
  int *local_ce8;
  int local_ce4;
  int local_ce0;
  uint auStack_cdc [33];
  uint local_c58 [20];
  int aiStack_c08 [39];
  int iStack_b6c;
  int local_b68 [20];
  int local_b18 [20];
  int aiStack_ac8 [20];
  int local_a78 [20];
  int *******local_a28 [79];
  int aiStack_8ec [80];
  int aiStack_7ac [20];
  int iStack_75c;
  undefined1 local_758 [236];
  int iStack_66c;
  undefined1 local_668 [76];
  int iStack_61c;
  undefined1 local_618 [236];
  int iStack_52c;
  int local_528 [20];
  int aiStack_4d8 [60];
  undefined1 local_3e8 [80];
  int local_398 [59];
  int iStack_2ac;
  undefined1 local_2a8 [76];
  int aiStack_25c [60];
  int iStack_16c;
  undefined1 local_168 [76];
  int aiStack_11c [62];

  ppppppiVar3 = param_1[0xde];
  if ((int *******)0x3 < param_4) {
    param_4 = (int *******)0x4;
  }
  ppuVar16 = &__DT_PLTGOT;
  iVar26 = 0;
  ppppppiVar22 = param_1[0xdf];
  ppppppiVar20 = param_1[0xdd];
  uVar27 = (&DAT_000c7470)[(int)param_4];
  puVar7 = auStack_cdc + 7;
  piVar8 = aiStack_7ac + 1;
  iVar23 = 0;
  do {
    uVar4 = FUN_000a4688(uVar27,iVar26,piVar8,ppuVar16);
    if (aiStack_7ac[1] < 0) {
      ppuVar16 = (undefined **)(((int)uVar4 >> (~aiStack_7ac[1] & 0xffU)) + 1);
      uVar12 = 0;
      if (-0x20 < aiStack_7ac[1]) {
        uVar12 = (int)ppuVar16 >> 1;
      }
    }
    else {
      ppuVar16 = (undefined **)LZCOUNT(uVar4 ^ (int)uVar4 >> 0x1f);
      uVar12 = uVar4 << (aiStack_7ac[1] & 0xffU);
      if (aiStack_7ac[1] < (int)ppuVar16) {
        if ((int)uVar12 < -0x7fffffff) {
          uVar12 = 0x80000001;
        }
      }
      else if ((int)uVar4 < 1) {
        uVar12 = 0x80000001;
      }
      else {
        uVar12 = 0x7fffffff;
      }
    }
    iVar23 = iVar23 + 1;
    iVar26 = iVar26 + param_6;
    puVar7 = puVar7 + 1;
    *puVar7 = uVar12;
  } while (iVar23 <= (int)param_4);
  if (param_4 != (int *******)0x0) {
    local_cec = auStack_cdc + 8;
    local_ce8 = aiStack_7ac + (int)ppppppiVar20;
    local_ce4 = 0;
    local_cf0 = piVar8;
    do {
      if (0 < (int)ppppppiVar20) {
        piVar15 = local_cf0 + -1;
        do {
          piVar15[0x191] = 1;
          piVar15[0x141] = 1;
          piVar15[0x51] = 1;
          piVar15 = piVar15 + 1;
          *piVar15 = 1;
        } while (piVar15 != local_ce8);
      }
      if (0 < (int)ppppppiVar3 + (int)ppppppiVar22) {
        uVar4 = local_cec[1];
        ppppppiVar21 = param_1[0xdd];
        uVar12 = *local_cec;
        local_d2c = param_1 + 0xe0;
        local_d24 = 1;
        do {
          local_d28 = local_d2c[0x31];
          if (ppppppiVar21 == (int ******)0xa) {
            local_d28 = (int ******)((int)local_d28 >> 1);
          }
          ppppppiVar30 = local_d28 + local_ce4 * 5;
          local_d5c = (int *)piVar8[(int)(ppppppiVar30 + 0x50)];
          sVar2 = *(sbyte *)((int)param_1 + (int)(local_d28 + 0x14e));
          sVar1 = *(sbyte *)(param_3 + (int)local_d28);
          local_d58 = (int *******)piVar8[(int)(ppppppiVar30 + 100)];
          uVar29 = piVar8[(int)ppppppiVar30];
          uVar28 = piVar8[(int)(ppppppiVar30 + 0x14)];
          if ((int)uVar12 < (int)uVar4) {
            iVar23 = (int)*local_d2c * 4;
            local_d4c = (int *)(param_5 + uVar12 * 0x10);
            local_d48 = uVar12;
            do {
              if ((int)*local_d2c < (int)local_d2c[1]) {
                piVar15 = (int *)(*local_d4c + iVar23);
                piVar34 = (int *)(local_d4c[1] + iVar23);
                piVar14 = (int *)(local_d4c[2] + iVar23);
                piVar5 = (int *)(local_d4c[3] + iVar23);
                do {
                  piVar24 = piVar15 + 1;
                  iVar26 = *piVar15 << sVar1;
                  iVar13 = *piVar34 << sVar1;
                  iVar17 = *piVar14 << sVar1;
                  iVar11 = *piVar5 << sVar1;
                  local_d5c = (int *)((int)local_d5c +
                                     ((int)((ulonglong)((longlong)iVar26 * (longlong)iVar17) >> 0x20
                                           ) + (int)((ulonglong)
                                                     ((longlong)iVar13 * (longlong)iVar11) >> 0x20)
                                     >> sVar2));
                  uVar29 = uVar29 + ((int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20)
                                     + (int)((ulonglong)((longlong)iVar13 * (longlong)iVar13) >>
                                            0x20) >> sVar2);
                  local_d58 = (int *******)
                              ((int)local_d58 +
                              ((int)((ulonglong)((longlong)iVar17 * (longlong)iVar13) >> 0x20) -
                               (int)((ulonglong)((longlong)iVar26 * (longlong)iVar11) >> 0x20) >>
                              sVar2));
                  uVar28 = uVar28 + ((int)((ulonglong)((longlong)iVar11 * (longlong)iVar11) >> 0x20)
                                     + (int)((ulonglong)((longlong)iVar17 * (longlong)iVar17) >>
                                            0x20) >> sVar2);
                  piVar15 = piVar24;
                  piVar34 = piVar34 + 1;
                  piVar14 = piVar14 + 1;
                  piVar5 = piVar5 + 1;
                } while (piVar24 != (int *)(*local_d4c + (int)local_d2c[1] * 4));
              }
              local_d4c = local_d4c + 4;
              local_d48 = local_d48 + 1;
            } while (local_d48 != uVar4);
          }
          local_d28 = local_d28 + local_ce4 * 5;
          piVar8[(int)local_d28] = uVar29 & ~((int)uVar29 >> 0x1f);
          piVar8[(int)(local_d28 + 0x14)] = uVar28 & ~((int)uVar28 >> 0x1f);
          local_d2c = local_d2c + 1;
          piVar8[(int)(local_d28 + 0x50)] = (int)local_d5c;
          piVar8[(int)(local_d28 + 100)] = (int)local_d58;
          bVar32 = local_d24 < (int)ppppppiVar3 + (int)ppppppiVar22;
          local_d24 = local_d24 + 1;
        } while (bVar32);
      }
      local_ce4 = local_ce4 + 1;
      local_cec = local_cec + 1;
      FUN_000a4584(local_cf0,local_cf0 + 0xa0,ppppppiVar20);
      local_ce8 = local_ce8 + 0x14;
      FUN_000a4584(local_cf0 + 0x50,local_cf0 + 0xf0,ppppppiVar20);
      local_cf0 = local_cf0 + 0x14;
    } while (local_ce4 < (int)param_4);
    piVar15 = &iStack_52c;
    iVar23 = 0;
    do {
      if (0 < (int)ppppppiVar20) {
        piVar14 = piVar15 + 0x50;
        piVar5 = (int *)((int)auStack_cdc + iVar23 + 0x30);
        ppppppiVar3 = (int ******)0x0;
        piVar34 = piVar15;
        do {
          piVar34 = piVar34 + 1;
          ppppppiVar3 = (int ******)((int)ppppppiVar3 + 1);
          piVar14 = piVar14 + 1;
          iVar26 = (int)((ulonglong)((longlong)(*piVar34 - *piVar14) * 0x6054608) >> 0x20);
          if (0xfffffe < iVar26) {
            iVar26 = 0xffffff;
          }
          if (iVar26 < -0x1000000) {
            iVar26 = -0x1000000;
          }
          piVar5 = piVar5 + 1;
          *piVar5 = iVar26 << 7;
        } while (ppppppiVar20 != ppppppiVar3);
      }
      iVar23 = iVar23 + 0x50;
      piVar15 = piVar15 + 0x14;
    } while (iVar23 != (int)param_4 * 0x50);
  }
  piVar15 = local_b68;
  piVar34 = piVar15;
  pppppppiVar35 = param_4;
  FUN_0008f59c(piVar8,local_668,local_2a8,local_168,piVar15,param_4,ppppppiVar20);
  ppppppiVar3 = (int ******)((ulonglong)((longlong)((int)ppppppiVar20 << 0x19) * 0x1520000) >> 0x20)
  ;
  ppppppiVar22 = (int ******)
                 ((ulonglong)((longlong)((int)ppppppiVar20 << 0x19) * 0x48000000) >> 0x20);
  if (1 < (int)param_4) {
    iVar23 = (int)ppppppiVar20 * 4;
    pppppppiVar25 = (int *******)((int)param_4 >> 1);
    local_d18 = param_4;
    if ((int)ppppppiVar20 < 1) goto LAB_000900da;
LAB_0008fe0a:
    ppppppiVar6 = (int ******)0x0;
    ppppppiVar21 = ppppppiVar6;
    piVar14 = &iStack_b6c;
    puVar7 = auStack_cdc + 0xc;
    ppppppiVar30 = ppppppiVar6;
    do {
      ppppppiVar6 = (int ******)((int)ppppppiVar6 + 1);
      iVar26 = ((int)puVar7[1] >> 1) - ((int)puVar7[0x15] >> 1);
      iVar11 = (piVar14[1] >> 1) - (piVar14[0x15] >> 1);
      ppppppiVar21 = (int ******)
                     ((int)ppppppiVar21 + (int)((longlong)iVar26 * (longlong)iVar26 >> 0x24));
      ppppppiVar30 = (int ******)
                     ((int)ppppppiVar30 + (int)((longlong)iVar11 * (longlong)iVar11 >> 0x24));
      piVar14 = piVar14 + 1;
      puVar7 = puVar7 + 1;
    } while (ppppppiVar20 != ppppppiVar6);
    pppppppiVar19 = pppppppiVar25;
    do {
      bVar33 = SBORROW4((int)ppppppiVar30,(int)ppppppiVar22);
      iVar26 = (int)ppppppiVar30 - (int)ppppppiVar22;
      bVar32 = ppppppiVar30 == ppppppiVar22;
      if ((int)ppppppiVar30 <= (int)ppppppiVar22) {
        bVar33 = SBORROW4((int)ppppppiVar21,(int)ppppppiVar3);
        iVar26 = (int)ppppppiVar21 - (int)ppppppiVar3;
        bVar32 = ppppppiVar21 == ppppppiVar3;
      }
      if (!bVar32 && iVar26 < 0 == bVar33) {
LAB_0008fec8:
        if (param_7 != 0) goto LAB_0008fed2;
        local_d54 = param_1[0x14d];
        local_ce0 = param_7;
        goto LAB_000900f2;
      }
      ppppppiVar21 = (int ******)0x0;
      if (pppppppiVar19 != (int *******)0x1) {
        if ((int)ppppppiVar20 < 1) {
          if (-1 < (int)((uint)ppppppiVar3 | (uint)ppppppiVar22)) {
            FUN_000a4584(piVar8,local_528,ppppppiVar20);
            FUN_000a4584(local_668,local_3e8,ppppppiVar20);
            FUN_000a4584(local_758,aiStack_4d8,ppppppiVar20);
            FUN_000a4584(local_618,local_398,ppppppiVar20);
            auStack_cdc[9] = auStack_cdc[10];
            auStack_cdc[(int)(pppppppiVar19 + 2)] = auStack_cdc[(int)pppppppiVar19 * 2 + 8];
            goto LAB_000900ac;
          }
        }
        else {
          piVar14 = aiStack_c08;
          piVar5 = aiStack_ac8;
          ppppppiVar30 = ppppppiVar21;
          do {
            piVar24 = piVar14 + 1;
            iVar26 = (*piVar14 >> 1) - (piVar14[0x14] >> 1);
            iVar11 = (*piVar5 >> 1) - (piVar5[0x14] >> 1);
            ppppppiVar30 = (int ******)
                           ((int)ppppppiVar30 + (int)((longlong)iVar26 * (longlong)iVar26 >> 0x24));
            ppppppiVar21 = (int ******)
                           ((int)ppppppiVar21 + (int)((longlong)iVar11 * (longlong)iVar11 >> 0x24));
            piVar14 = piVar24;
            piVar5 = piVar5 + 1;
          } while (piVar24 != aiStack_c08 + (int)ppppppiVar20);
          bVar33 = SBORROW4((int)ppppppiVar21,(int)ppppppiVar22);
          iVar26 = (int)ppppppiVar21 - (int)ppppppiVar22;
          bVar32 = ppppppiVar21 == ppppppiVar22;
          if ((int)ppppppiVar21 <= (int)ppppppiVar22) {
            bVar33 = SBORROW4((int)ppppppiVar30,(int)ppppppiVar3);
            iVar26 = (int)ppppppiVar30 - (int)ppppppiVar3;
            bVar32 = ppppppiVar30 == ppppppiVar3;
          }
          if (bVar32 || iVar26 < 0 != bVar33) goto LAB_0008ff28;
        }
        local_d18 = (int *******)0x4;
        goto LAB_0008fec8;
      }
      if ((int)ppppppiVar20 < 1) {
        FUN_000a4584(piVar8,local_528,ppppppiVar20);
        FUN_000a4584(local_668,local_3e8,ppppppiVar20);
        auStack_cdc[9] = auStack_cdc[10];
LAB_00090814:
        pppppppiVar35 = (int *******)0x1;
        piVar34 = piVar15;
        FUN_0008f59c(piVar8,local_668,local_2a8,local_168,piVar15,1,ppppppiVar20);
        local_d18 = (int *******)0x1;
        goto LAB_0008fec8;
      }
LAB_0008ff28:
      piVar34 = aiStack_7ac;
      do {
        piVar14 = piVar34 + 1;
        *piVar14 = (piVar34[1] >> 1) + (piVar34[0x15] >> 1);
        piVar34 = piVar14;
      } while (piVar14 != aiStack_7ac + (int)ppppppiVar20);
      piVar34 = &iStack_66c;
      do {
        piVar14 = piVar34 + 1;
        *piVar14 = (piVar34[1] >> 1) + (piVar34[0x15] >> 1);
        piVar34 = piVar14;
      } while (piVar14 != &iStack_66c + (int)ppppppiVar20);
      piVar34 = &iStack_2ac;
      do {
        piVar14 = piVar34 + 1;
        *piVar14 = (piVar34[1] >> 1) + (piVar34[0x15] >> 1);
        piVar34 = piVar14;
      } while (piVar14 != &iStack_2ac + (int)ppppppiVar20);
      piVar34 = &iStack_16c;
      do {
        piVar14 = piVar34 + 1;
        *piVar14 = (piVar34[1] >> 1) + (piVar34[0x15] >> 1);
        piVar34 = piVar14;
      } while (piVar14 != &iStack_16c + (int)ppppppiVar20);
      FUN_000a4584(piVar8,local_528,ppppppiVar20);
      FUN_000a4584(local_668,local_3e8,ppppppiVar20);
      if (pppppppiVar19 == (int *******)0x1) {
        auStack_cdc[9] = auStack_cdc[10];
      }
      else {
        piVar34 = &iStack_75c;
        do {
          piVar14 = piVar34 + 0x29;
          piVar5 = piVar34 + 0x15;
          piVar34 = piVar34 + 1;
          *piVar34 = (*piVar14 >> 1) + (*piVar5 >> 1);
        } while (piVar34 != &iStack_75c + (int)ppppppiVar20);
        piVar34 = &iStack_61c;
        do {
          piVar14 = piVar34 + 0x29;
          piVar5 = piVar34 + 0x15;
          piVar34 = piVar34 + 1;
          *piVar34 = (*piVar14 >> 1) + (*piVar5 >> 1);
        } while (piVar34 != &iStack_61c + (int)ppppppiVar20);
        piVar34 = aiStack_25c;
        do {
          piVar14 = piVar34 + 0x29;
          piVar5 = piVar34 + 0x15;
          piVar34 = piVar34 + 1;
          *piVar34 = (*piVar14 >> 1) + (*piVar5 >> 1);
        } while (piVar34 != aiStack_25c + (int)ppppppiVar20);
        piVar34 = aiStack_11c;
        do {
          piVar14 = piVar34 + 0x29;
          piVar5 = piVar34 + 0x15;
          piVar34 = piVar34 + 1;
          *piVar34 = (*piVar14 >> 1) + (*piVar5 >> 1);
        } while (piVar34 != aiStack_11c + (int)ppppppiVar20);
        FUN_000a4584(local_758,aiStack_4d8,ppppppiVar20);
        FUN_000a4584(local_618,local_398,ppppppiVar20);
        auStack_cdc[9] = auStack_cdc[10];
        auStack_cdc[(int)(pppppppiVar19 + 2)] = auStack_cdc[(int)pppppppiVar19 * 2 + 8];
      }
      puVar7 = auStack_cdc + 0xc;
      ppppppiVar21 = (int ******)0x0;
      piVar34 = local_528;
      do {
        ppppppiVar21 = (int ******)((int)ppppppiVar21 + 1);
        iVar26 = (int)((ulonglong)((longlong)(*piVar34 - piVar34[0x50]) * 0x6054608) >> 0x20);
        if (0xfffffe < iVar26) {
          iVar26 = 0xffffff;
        }
        if (iVar26 < -0x1000000) {
          iVar26 = -0x1000000;
        }
        puVar7 = puVar7 + 1;
        *puVar7 = iVar26 << 7;
        piVar34 = piVar34 + 1;
      } while (ppppppiVar20 != ppppppiVar21);
      if (pppppppiVar19 == (int *******)0x1) goto LAB_00090814;
      if (0 < (int)ppppppiVar20) {
        ppppppiVar21 = (int ******)0x0;
        puVar7 = local_c58;
        piVar34 = aiStack_4d8;
        do {
          ppppppiVar21 = (int ******)((int)ppppppiVar21 + 1);
          iVar26 = (int)((ulonglong)((longlong)(*piVar34 - piVar34[0x50]) * 0x6054608) >> 0x20);
          if (0xfffffe < iVar26) {
            iVar26 = 0xffffff;
          }
          if (iVar26 < -0x1000000) {
            iVar26 = -0x1000000;
          }
          *puVar7 = iVar26 << 7;
          puVar7 = puVar7 + 1;
          piVar34 = piVar34 + 1;
        } while (ppppppiVar20 != ppppppiVar21);
      }
LAB_000900ac:
      piVar34 = piVar15;
      pppppppiVar35 = pppppppiVar19;
      FUN_0008f59c(piVar8,local_668,local_2a8,local_168,piVar15,pppppppiVar19,ppppppiVar20);
      pppppppiVar25 = (int *******)((int)pppppppiVar19 >> 1);
      local_d18 = pppppppiVar19;
      if (0 < (int)ppppppiVar20) goto LAB_0008fe0a;
LAB_000900da:
      ppppppiVar21 = (int ******)0x0;
      pppppppiVar19 = pppppppiVar25;
      ppppppiVar30 = ppppppiVar21;
    } while( true );
  }
  local_d18 = param_4;
  if (param_7 != 0) {
LAB_0008fed2:
    param_1[0xd9] = (int ******)0xa;
    param_1[0xdc] = (int ******)0xa;
    param_1[0xda] = (int ******)0x14;
    param_1[0xdb] = (int ******)0x14;
  }
  local_ce0 = 0;
  local_d54 = param_1[0x14d];
  if (local_d18 == (int *******)0x0) {
    *param_1 = (int ******)0x0;
    local_d58 = local_d18;
    iVar26 = 0;
    iVar11 = 0;
    iVar13 = 0;
  }
  else {
    iVar23 = (int)ppppppiVar20 << 2;
LAB_000900f2:
    puVar7 = auStack_cdc + 0xd;
    iVar13 = 0;
    puVar31 = puVar7 + (int)local_d18 * 0x14;
    local_d58 = (int *******)0x0;
    pppppppiVar25 = (int *******)local_a28;
    piVar8 = aiStack_8ec + 1;
    do {
      iVar26 = FUN_0008f524(puVar7,ppppppiVar20,&DAT_000c335c,7,0xf,piVar8);
      piVar34 = (int *)0x1f;
      local_d58 = (int *******)((int)local_d58 + iVar26);
      pppppppiVar35 = pppppppiVar25;
      iVar26 = FUN_0008f524(puVar7,ppppppiVar20,&DAT_000c3398,0xf,0x1f,pppppppiVar25);
      puVar7 = puVar7 + 0x14;
      iVar13 = iVar13 + iVar26;
      pppppppiVar25 = pppppppiVar25 + 0x14;
      piVar8 = piVar8 + 0x14;
    } while (puVar7 != puVar31);
    iVar26 = 0;
    piVar8 = (int *)((int)aiStack_8ec + iVar23);
    iVar11 = 0;
    pppppppiVar25 = (int *******)0x0;
    *param_1 = (int ******)0x0;
    do {
      if (0 < (int)ppppppiVar20) {
        piVar14 = (int *)((int)piVar8 - iVar23);
        do {
          piVar14 = piVar14 + 1;
          iVar17 = *piVar14;
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar11 = iVar11 + iVar17;
        } while (piVar14 != piVar8);
        iVar26 = iVar26 + (int)ppppppiVar20;
      }
      pppppppiVar25 = (int *******)((int)pppppppiVar25 + 1);
      piVar8 = piVar8 + 0x14;
    } while (pppppppiVar25 != local_d18);
  }
  local_d5c = aiStack_8ec + 1;
  uVar4 = FUN_000a4688(&DAT_59999980,iVar26,auStack_cdc + 4);
  if ((int)auStack_cdc[4] < 0) {
    if ((int)auStack_cdc[4] < -0x1f) {
      iVar23 = 0;
    }
    else {
      iVar23 = ((int)uVar4 >> (~auStack_cdc[4] & 0xff)) + 1 >> 1;
    }
LAB_000904ba:
    if (iVar11 <= iVar23) goto LAB_000901d4;
LAB_000904c0:
    *param_1 = (int ******)0x1;
LAB_000904c6:
    iVar23 = FUN_0008e98c(0,local_d5c,0,ppppppiVar20,0,0,&local_ce0);
    if (((int)param_1[0xda] < 0x14) && (param_1[3] != (int ******)0x1)) {
      iVar26 = FUN_0008e98c(0,local_d5c,param_1 + 0x58,ppppppiVar20,0,1,&local_ce0);
    }
    else {
      iVar26 = 0x7fffff;
    }
    bVar32 = iVar23 < iVar26;
    if (bVar32) {
      iVar26 = iVar23;
    }
    ppppppiVar3 = (int ******)(uint)!bVar32;
    if (1 < (int)local_d18) {
      piVar8 = local_d5c;
      puVar7 = auStack_cdc + 1;
      do {
        piVar34 = piVar8 + 0x14;
        iVar11 = FUN_0008e98c(0,piVar34,0,ppppppiVar20,0,0,&local_ce0);
        iVar17 = FUN_0008e98c(0,piVar34,piVar8,ppppppiVar20,0,1,&local_ce0);
        iVar23 = iVar11;
        if (iVar17 <= iVar11) {
          iVar23 = iVar17;
        }
        iVar26 = iVar26 + iVar23;
        puVar31 = puVar7 + 1;
        *puVar7 = (uint)(iVar17 <= iVar11);
        piVar8 = piVar34;
        puVar7 = puVar31;
      } while (auStack_cdc + (int)local_d18 != puVar31);
    }
    pppppppiVar35 = (int *******)0x0;
    piVar34 = (int *)0x1;
    iVar23 = FUN_0008e98c(0,local_a28,0,ppppppiVar20,1,0,&local_ce0);
    if (((int)param_1[0xda] < 0x14) && (param_1[3] != (int ******)0x0)) {
      pppppppiVar35 = (int *******)0x1;
      piVar34 = (int *)0x1;
      iVar11 = FUN_0008e98c(0,local_a28,param_1 + 0x58,ppppppiVar20,1,1,&local_ce0);
    }
    else {
      iVar11 = 0x7fffff;
    }
    ppppppiVar22 = (int ******)(uint)(iVar11 <= iVar23);
    if (iVar23 < iVar11) {
      iVar11 = iVar23;
    }
    if (1 < (int)local_d18) {
      pppppppiVar25 = (int *******)local_a28;
      puVar7 = auStack_cdc + 5;
      do {
        pppppppiVar19 = pppppppiVar25 + 0x14;
        iVar17 = FUN_0008e98c(0,pppppppiVar19,0,ppppppiVar20,1,0,&local_ce0);
        pppppppiVar35 = (int *******)0x1;
        piVar34 = (int *)0x1;
        iVar10 = FUN_0008e98c(0,pppppppiVar19,pppppppiVar25,ppppppiVar20,1,1,&local_ce0);
        iVar23 = iVar17;
        if (iVar10 <= iVar17) {
          iVar23 = iVar10;
        }
        iVar11 = iVar11 + iVar23;
        puVar31 = puVar7 + 1;
        *puVar7 = (uint)(iVar10 <= iVar17);
        pppppppiVar25 = pppppppiVar19;
        puVar7 = puVar31;
      } while (puVar31 != auStack_cdc + 4 + (int)local_d18);
    }
    if (iVar11 == iVar26) {
      if (iVar13 < (int)local_d58) {
        iVar26 = 0x7fffff;
      }
      else {
        iVar11 = 0x7fffff;
      }
    }
    else {
      iVar17 = (int)((ulonglong)((longlong)(int)local_d54 * (longlong)iVar13) >> 0x20) * 2;
      iVar10 = (int)local_d18 * (int)ppppppiVar20 * 0x19999 >> 1;
      iVar23 = iVar10 + (iVar13 >> 1) >> 1;
      if (iVar23 < iVar17) {
        iVar23 = iVar17;
      }
      if (iVar23 < (int)local_d58 >> 2) {
        iVar26 = 0x7fffff;
      }
      else {
        iVar23 = iVar10 + ((int)local_d58 >> 1) >> 1;
        iVar17 = (int)((ulonglong)((longlong)(int)local_d54 * (longlong)(int)local_d58) >> 0x20) * 2
        ;
        if (iVar23 < iVar17) {
          iVar23 = iVar17;
        }
        if (iVar23 < iVar13 >> 2) {
          iVar11 = 0x7fffff;
        }
      }
    }
    if (iVar11 < iVar26) {
      param_1[2] = (int ******)0x1;
      if (local_d18 == (int *******)0x0) goto LAB_00090984;
      pppppppiVar9 = param_1 + 8;
      pppppppiVar25 = (int *******)local_a28;
      pppppppiVar19 = param_1 + 4;
      puVar7 = auStack_cdc + 5;
      while( true ) {
        *pppppppiVar19 = ppppppiVar22;
        memcpy(pppppppiVar9,pppppppiVar25,(int)ppppppiVar20 << 2);
        pppppppiVar25 = pppppppiVar25 + 0x14;
        pppppppiVar9 = pppppppiVar9 + 0x14;
        if (param_1 + 4 + (int)local_d18 == pppppppiVar19 + 1) break;
        ppppppiVar22 = (int ******)*puVar7;
        pppppppiVar19 = pppppppiVar19 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    else {
      param_1[2] = (int ******)0x0;
      if (local_d18 == (int *******)0x0) {
LAB_00090984:
        local_a28[0] = (int *******)0x0;
        goto LAB_0009095e;
      }
      pppppppiVar19 = param_1 + 8;
      puVar7 = auStack_cdc;
      piVar8 = local_d5c;
      pppppppiVar25 = param_1 + 4;
      while( true ) {
        puVar7 = puVar7 + 1;
        *pppppppiVar25 = ppppppiVar3;
        memcpy(pppppppiVar19,piVar8,(int)ppppppiVar20 << 2);
        piVar8 = piVar8 + 0x14;
        pppppppiVar19 = pppppppiVar19 + 0x14;
        if (param_1 + 4 + (int)local_d18 == pppppppiVar25 + 1) break;
        ppppppiVar3 = (int ******)*puVar7;
        pppppppiVar25 = pppppppiVar25 + 1;
      }
    }
    iVar23 = 0;
    ppppppiVar3 = param_1[0xda];
    pppppppiVar25 = param_1 + 4;
    do {
      iVar23 = iVar23 + 1;
      if (*pppppppiVar25 == (int ******)0x1) {
        ppppppiVar3 = (int ******)((int)ppppppiVar3 + 1);
      }
      else {
        ppppppiVar3 = (int ******)0x0;
      }
      pppppppiVar25 = pppppppiVar25 + 1;
    } while (iVar23 < (int)local_d18);
    param_1[0xda] = ppppppiVar3;
    local_a28[0] = (int *******)0x0;
    if (local_d18 != (int *******)0x0) goto LAB_00090216;
LAB_0009095e:
    iVar23 = 0;
    iVar26 = 0;
    param_1[0x6c] = (int ******)0x0;
    pppppppiVar25 = param_1;
  }
  else {
    if ((int)auStack_cdc[4] < LZCOUNT(uVar4 ^ (int)uVar4 >> 0x1f)) {
      iVar23 = uVar4 << (auStack_cdc[4] & 0xff);
      if (iVar23 < -0x7fffffff) {
        iVar23 = -0x7fffffff;
      }
      goto LAB_000904ba;
    }
    if ((int)uVar4 < 1) goto LAB_000904c0;
LAB_000901d4:
    if (*param_1 != (int ******)0x0) goto LAB_000904c6;
    param_1[0xda] = (int ******)0x14;
    if (local_d18 == (int *******)0x0) {
      local_a28[0] = local_d18;
      goto LAB_0009095e;
    }
    pppppppiVar35 = param_1 + 4;
    pppppppiVar25 = param_1 + 8;
    do {
      pppppppiVar19 = pppppppiVar35 + 1;
      *pppppppiVar35 = (int ******)0x0;
      FUN_000a8b30(pppppppiVar25,(int)ppppppiVar20 << 2);
      pppppppiVar35 = pppppppiVar19;
      pppppppiVar25 = pppppppiVar25 + 0x14;
    } while (pppppppiVar19 != param_1 + 4 + (int)local_d18);
LAB_00090216:
    local_a28[0] = (int *******)0x0;
    pppppppiVar19 = param_1 + 0x74;
    pppppppiVar25 = pppppppiVar19;
    do {
      pppppppiVar9 = pppppppiVar25 + 0x14;
      piVar34 = (int *)0x8;
      pppppppiVar35 = pppppppiVar25;
      FUN_0008f524(piVar15,ppppppiVar20);
      piVar15 = piVar15 + 0x14;
      pppppppiVar25 = pppppppiVar9;
    } while (pppppppiVar19 + (int)local_d18 * 0x14 != pppppppiVar9);
    iVar26 = 0;
    pppppppiVar25 = (int *******)(ppppppiVar20 + (int)local_d18 * 5);
    param_1[0x6c] = (int ******)0x0;
    pppppppiVar9 = pppppppiVar19 + (int)ppppppiVar20;
    iVar23 = 0;
    pppppppiVar19 = pppppppiVar19 + (int)pppppppiVar25;
    do {
      if (0 < (int)ppppppiVar20) {
        pppppppiVar18 = pppppppiVar9 + -(int)ppppppiVar20;
        do {
          pppppppiVar25 = pppppppiVar18 + 1;
          iVar26 = iVar26 + (int)*pppppppiVar18;
          pppppppiVar18 = pppppppiVar25;
        } while (pppppppiVar9 != pppppppiVar25);
        iVar23 = iVar23 + (int)ppppppiVar20;
      }
      pppppppiVar9 = pppppppiVar9 + 0x14;
    } while (pppppppiVar19 != pppppppiVar9);
  }
  uVar4 = FUN_000a4688(0x40000000,iVar23,local_d5c,pppppppiVar25,piVar34,pppppppiVar35);
  if (aiStack_8ec[1] < 0) {
    if (aiStack_8ec[1] < -0x1f) {
      iVar23 = 0;
    }
    else {
      iVar23 = ((int)uVar4 >> (~aiStack_8ec[1] & 0xffU)) + 1 >> 1;
    }
LAB_000906c2:
    if (iVar26 <= iVar23) goto LAB_000902c2;
    param_1[0x6c] = (int ******)0x1;
LAB_000906d0:
    if (local_d18 != (int *******)0x0) {
      local_d58 = (int *******)0x7fffff;
      pppppppiVar35 = param_1 + 0x70;
      pppppppiVar25 = param_1 + 0x74;
      pppppppiVar19 = param_1 + 0xc4;
      do {
        pppppppiVar9 = pppppppiVar25;
        iVar23 = FUN_0008ea40(0,pppppppiVar9,0,ppppppiVar20,0,local_a28);
        pppppppiVar25 = local_d58;
        if ((int)param_1[0xdb] < 0x14) {
          pppppppiVar25 =
               (int *******)FUN_0008ea40(0,pppppppiVar9,pppppppiVar19,ppppppiVar20,1,local_a28);
        }
        pppppppiVar18 = pppppppiVar35 + 1;
        if ((int)pppppppiVar25 < iVar23) {
          *pppppppiVar35 = (int ******)0x1;
          param_1[0xdb] = (int ******)((int)param_1[0xdb] + 1);
        }
        else {
          *pppppppiVar35 = (int ******)0x0;
          param_1[0xdb] = (int ******)0x0;
        }
        pppppppiVar35 = pppppppiVar18;
        pppppppiVar25 = pppppppiVar9 + 0x14;
        pppppppiVar19 = pppppppiVar9;
      } while (pppppppiVar18 != param_1 + 0x70 + (int)local_d18);
    }
  }
  else {
    if (aiStack_8ec[1] < LZCOUNT(uVar4 ^ (int)uVar4 >> 0x1f)) {
      iVar23 = uVar4 << (aiStack_8ec[1] & 0xffU);
      if (iVar23 < -0x7fffffff) {
        iVar23 = -0x7fffffff;
      }
      goto LAB_000906c2;
    }
    if ((int)uVar4 < 1) {
      iVar23 = -0x7fffffff;
      goto LAB_000906c2;
    }
LAB_000902c2:
    if (param_1[0x6c] != (int ******)0x0) goto LAB_000906d0;
    param_1[0xdb] = (int ******)0x14;
    if (local_d18 != (int *******)0x0) {
      pppppppiVar35 = param_1 + 0x70;
      pppppppiVar25 = param_1 + 0x74;
      do {
        pppppppiVar19 = pppppppiVar35 + 1;
        *pppppppiVar35 = (int ******)0x0;
        FUN_000a8b30(pppppppiVar25,(int)ppppppiVar20 << 2);
        pppppppiVar35 = pppppppiVar19;
        pppppppiVar25 = pppppppiVar25 + 0x14;
      } while (param_1 + 0x70 + (int)local_d18 != pppppppiVar19);
    }
  }
  if (((((int)param_1[0xd9] < 10) && (param_1[2] == param_1[3])) && (param_1[0x6e] == param_1[0x6f])
      ) && ((*param_1 == param_1[1] && (param_1[0x6c] == param_1[0x6d])))) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
    param_1[0xd9] = (int ******)0x0;
  }
  ppppppiVar3 = param_1[0xdc];
  if ((int)ppppppiVar3 < 10) {
    ppppppiVar22 = param_1[2];
    if (ppppppiVar22 == (int ******)0x0) {
      iVar23 = 2;
    }
    else {
      iVar23 = 3;
    }
    if ((int *******)param_1[0xd8] == local_d18 && local_d18 == (int *******)0x1) {
      iVar13 = 0;
      iVar11 = 0;
      iVar26 = iVar23 * (int)ppppppiVar20;
      if (iVar26 < 0) {
        iVar26 = iVar26 + 3;
      }
      iVar26 = iVar26 >> 2;
      pppppppiVar35 = param_1 + 7;
      do {
        iVar13 = iVar13 + 1;
        iVar17 = (int)pppppppiVar35[1] - (int)pppppppiVar35[0x51];
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        iVar11 = iVar11 + iVar17;
        bVar32 = SBORROW4(iVar26,iVar11);
        iVar10 = iVar26 - iVar11;
        if (iVar11 <= iVar26) {
          bVar32 = SBORROW4(iVar23,iVar17);
          iVar10 = iVar23 - iVar17;
        }
        if (iVar10 < 0 != bVar32) goto LAB_0009088c;
        iVar17 = 0;
        pppppppiVar35 = pppppppiVar35 + 1;
      } while (iVar13 < (int)ppppppiVar20);
      pppppppiVar35 = param_1 + 0x73;
      iVar23 = iVar17;
      while( true ) {
        iVar17 = iVar17 + 1;
        iVar26 = (int)pppppppiVar35[1] - (int)pppppppiVar35[0x51];
        if (iVar26 < 0) {
          iVar26 = -iVar26;
        }
        iVar23 = iVar23 + iVar26;
        if (2 < iVar26 || (int)ppppppiVar20 / 2 < iVar23) break;
        pppppppiVar35 = pppppppiVar35 + 1;
        if ((int)ppppppiVar20 <= iVar17) {
          param_2[7] = 0;
          param_1[0xdc] = (int ******)((int)ppppppiVar3 + 1);
          return 0;
        }
      }
LAB_0009088c:
      param_1[0xdc] = (int ******)0x0;
      goto LAB_00090342;
    }
  }
  param_1[0xdc] = (int ******)0x0;
  if (local_d18 == (int *******)0x0) {
    return 0;
  }
  ppppppiVar22 = param_1[2];
LAB_00090342:
  param_2[1] = *param_1;
  ppppppiVar3 = param_1[0x6c];
  uVar4 = (uint)(ppppppiVar20 == (int ******)0x14);
  if (ppppppiVar22 == (int ******)0x1) {
    uVar12 = uVar4 + 3;
  }
  else {
    uVar12 = uVar4;
  }
  param_2[2] = uVar12;
  ppppppiVar22 = param_1[0x6e];
  param_2[3] = ppppppiVar3;
  if (ppppppiVar22 == (int ******)0x1) {
    uVar4 = uVar4 + 3;
  }
  piVar8 = param_2 + 0x10;
  param_2[4] = uVar4;
  pppppppiVar25 = param_1 + (int)(ppppppiVar20 + 2);
  iVar23 = 0;
  param_2[7] = local_d18;
  param_2[5] = 0;
  param_2[6] = 0;
  puVar7 = param_2 + 8;
  pppppppiVar35 = param_1 + 4;
  puVar31 = auStack_cdc + 9;
  do {
    iVar23 = iVar23 + 1;
    *puVar7 = *puVar31;
    ppppppiVar3 = pppppppiVar35[0x6c];
    puVar7[4] = (uint)*pppppppiVar35;
    puVar7[0x6c] = (uint)ppppppiVar3;
    if (0 < (int)ppppppiVar20) {
      piVar15 = piVar8;
      pppppppiVar19 = pppppppiVar25 + -(int)ppppppiVar20;
      do {
        pppppppiVar9 = pppppppiVar19 + 1;
        *piVar15 = (int)*pppppppiVar19;
        piVar15[0x68] = (int)pppppppiVar19[0x6c];
        piVar15 = piVar15 + 1;
        pppppppiVar19 = pppppppiVar9;
      } while (pppppppiVar25 != pppppppiVar9);
    }
    piVar8 = piVar8 + 0x14;
    pppppppiVar25 = pppppppiVar25 + 0x14;
    puVar7 = puVar7 + 1;
    pppppppiVar35 = pppppppiVar35 + 1;
    puVar31 = puVar31 + 1;
  } while (iVar23 < (int)local_d18);
  FUN_000a8b30(param_2 + 0xe0,0x140);
  param_2[0xdc] = 0;
  param_2[0x144] = 0;
  param_2[0xdd] = 0;
  param_2[0x145] = 0;
  param_2[0xde] = 0;
  param_2[0x146] = 0;
  param_2[0xdf] = 0;
  param_2[0x147] = 0;
  FUN_000a8b30(param_2 + 0x130,0x50);
  FUN_000a8b30(param_2 + 0x198,0x50);
  pppppppiVar25 = param_1 + 0x57;
  piVar8 = param_2 + 0x5f;
  pppppppiVar35 = pppppppiVar25;
  do {
    pppppppiVar19 = pppppppiVar35 + 1;
    piVar8[1] = (int)*pppppppiVar19;
    piVar8[0x69] = (int)pppppppiVar35[0x6d];
    piVar8 = piVar8 + 1;
    pppppppiVar35 = pppppppiVar19;
  } while (param_1 + 0x6b != pppppppiVar19);
  param_1[1] = *param_1;
  param_1[0xd8] = (int ******)local_d18;
  param_1[0x6d] = param_1[0x6c];
  param_1[0x6f] = param_1[0x6e];
  param_1[3] = param_1[2];
  if (0 < (int)ppppppiVar20) {
    pppppppiVar35 = pppppppiVar25;
    pppppppiVar19 = param_1 + ((int)local_d18 + -1) * 0x14 + 8;
    do {
      pppppppiVar9 = pppppppiVar35 + 1;
      *pppppppiVar9 = *pppppppiVar19;
      pppppppiVar35[0x6d] = pppppppiVar19[0x6c];
      pppppppiVar35 = pppppppiVar9;
      pppppppiVar19 = pppppppiVar19 + 1;
    } while (pppppppiVar9 != pppppppiVar25 + (int)ppppppiVar20);
  }
  return 0;
}
