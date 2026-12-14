// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4a94、FUN_000a8b30、FUN_000a4688、FUN_000a4858，操作全局量 DAT_000c7470、LAB_00073adc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000739f8
// 地址：0x739f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000739f8(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                 int param_7,uint param_8,int param_9,int param_10)

{
  int *piVar2;
  int *piVar1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  char *pcVar18;
  int *piVar19;
  uint *puVar20;
  int iVar21;
  short *psVar22;
  uint *puVar23;
  uint uVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  bool bVar28;
  int local_128;
  int local_124;
  uint *local_120;
  uint *local_11c;
  uint *local_118;
  short *local_114;
  int *local_110;
  int local_f0;
  int local_ec;
  uint local_e8 [4];
  uint local_d8 [6];
  int local_c0 [39];

  uVar13 = param_10 - param_9 & ~(param_10 - param_9 >> 0x1f);
  uVar27 = param_8 & ~((int)param_8 >> 0x1f);
  if (0x4e < (int)uVar13) {
    uVar13 = 0x4f;
  }
  if (0x4e < (int)uVar27) {
    uVar27 = 0x4f;
  }
  if (param_5 < 9) {
    iVar21 = 3;
    iVar10 = 5;
  }
  else {
    iVar21 = 4;
    iVar10 = 6;
  }
  iVar6 = iVar21 + param_3 * 2;
  iVar11 = iVar10 + param_4 * 2;
  iVar17 = iVar6;
  if (iVar6 < iVar11) {
    iVar17 = iVar11;
  }
  uVar24 = iVar11 - iVar17;
  iVar11 = (&DAT_000c7470)[uVar13];
  uVar13 = iVar6 - iVar17;
  iVar6 = (&DAT_000c7470)[uVar27];
  if (0 < (int)param_8) {
    piVar14 = (int *)(param_1 + param_9 * 4);
    piVar7 = (int *)(param_2 + param_9 * 4);
    piVar19 = (int *)(param_1 + param_5 * 4);
    iVar15 = 0;
    local_128 = 0;
    piVar16 = local_c0 + 6;
    do {
      local_124 = iVar17;
      if (param_9 < param_10) {
        uVar27 = 0;
        piVar1 = piVar14;
        piVar25 = piVar7;
        do {
          piVar2 = piVar1 + 1;
          uVar27 = uVar27 | *(uint *)(*piVar1 + iVar15) ^ (int)*(uint *)(*piVar1 + iVar15) >> 0xf |
                            *(uint *)(*piVar25 + iVar15) ^ (int)*(uint *)(*piVar25 + iVar15) >> 0xf;
          piVar1 = piVar2;
          piVar25 = piVar25 + 1;
        } while ((int *)(param_1 + param_10 * 4) != piVar2);
        if (uVar27 != 0) {
          uVar27 = LZCOUNT(uVar27) - 2U & ~((int)(LZCOUNT(uVar27) - 2U) >> 0x1f);
          local_124 = iVar17 + uVar27 * -2;
          goto LAB_00073adc;
        }
        uVar27 = 0;
        uVar12 = 0;
        if (-0x1f < (int)uVar13) goto LAB_00073ba4;
LAB_00073ae2:
        if (-0x1f < (int)uVar24) {
          if (param_5 < param_10) {
            uVar13 = 0;
            iVar3 = 0;
            uVar27 = uVar12;
LAB_00073c20:
            uVar12 = 0;
            piVar1 = piVar19;
            piVar25 = (int *)(param_2 + param_5 * 4);
            iVar26 = param_5;
            do {
              iVar26 = iVar26 + 1;
              iVar8 = *(int *)(*piVar1 + iVar15) << (uVar27 & 0xff);
              iVar5 = *(int *)(*piVar25 + iVar15) << (uVar27 & 0xff);
              uVar12 = uVar12 + ((int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) +
                                 (int)((ulonglong)((longlong)iVar8 * (longlong)iVar8) >> 0x20) >>
                                iVar10);
              piVar1 = piVar1 + 1;
              piVar25 = piVar25 + 1;
            } while (iVar26 < param_10);
            goto LAB_00073bee;
          }
          iVar3 = 0;
          uVar12 = 0;
          uVar13 = 0;
          goto LAB_00073bf8;
        }
        uVar27 = 0;
        uVar13 = uVar27;
        uVar24 = uVar27;
      }
      else {
        uVar27 = 0;
LAB_00073adc:
        uVar12 = uVar27;
        if ((int)uVar13 < -0x1e) goto LAB_00073ae2;
LAB_00073ba4:
        if (param_9 < param_5) {
          iVar3 = 0;
          piVar1 = piVar14;
          piVar25 = piVar7;
          do {
            piVar2 = piVar1 + 1;
            iVar26 = *(int *)(*piVar1 + iVar15) << (uVar27 & 0xff);
            iVar5 = *(int *)(*piVar25 + iVar15) << (uVar27 & 0xff);
            iVar3 = iVar3 + ((int)((ulonglong)((longlong)iVar26 * (longlong)iVar26) >> 0x20) +
                             (int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) >> iVar21
                            );
            piVar1 = piVar2;
            piVar25 = piVar25 + 1;
          } while (piVar19 != piVar2);
        }
        else {
          iVar3 = 0;
        }
        if (-0x1f < (int)uVar24) {
          if (param_10 <= param_5) {
            uVar12 = 0;
            goto LAB_00073bee;
          }
          goto LAB_00073c20;
        }
        uVar24 = 0;
        uVar12 = uVar24;
LAB_00073bee:
        if ((int)uVar13 < 1) {
          iVar3 = iVar3 >> (-uVar13 & 0xff);
        }
        else {
          iVar3 = iVar3 << (uVar13 & 0xff);
        }
LAB_00073bf8:
        if ((int)uVar24 < 1) {
          iVar26 = (int)uVar12 >> (-uVar24 & 0xff);
        }
        else {
          iVar26 = uVar12 << (uVar24 & 0xff);
        }
        uVar27 = (iVar3 >> 1) + (iVar26 >> 1);
      }
      iVar3 = (int)((ulonglong)((longlong)(int)uVar27 * (longlong)iVar11) >> 0x20) * 2;
      if (iVar3 < 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_000a4a94(iVar3,local_124 + 2,local_c0 + 2);
        if ((int)(local_c0[2] - 6U) < 1) {
          iVar3 = iVar3 >> (6U - local_c0[2] & 0xff);
        }
        else {
          iVar3 = iVar3 << (local_c0[2] - 6U & 0xff);
        }
        iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6054) >> 0x10) << 1;
      }
      *(int *)(iVar15 + (int)piVar16) = iVar3;
      iVar15 = iVar15 + 4;
      local_128 = local_128 + (int)((ulonglong)((longlong)iVar3 * (longlong)iVar6) >> 0x20) * 2;
    } while (param_8 * 4 != iVar15);
    local_110 = local_c0 + 5;
    piVar7 = local_110;
    do {
      piVar7 = piVar7 + 1;
      *piVar7 = local_128 - *piVar7;
    } while (local_110 + param_8 != piVar7);
    if (4 < (int)param_8) {
      piVar7 = local_c0 + 2;
      uVar13 = (uint)(byte)(&DAT_000be8b7)[param_8];
      iVar21 = 0;
      FUN_000a8b30(local_e8,0x10);
      local_d8[0] = 0xffffffe1;
      local_d8[1] = -0x1f;
      local_d8[2] = -0x1f;
      local_d8[3] = -0x1f;
      do {
        iVar17 = 0;
        local_d8[4] = 1;
        local_d8[5] = iVar21;
        iVar10 = iVar21 * iVar21 * iVar21;
        local_c0[0] = iVar21 * iVar21;
        local_c0[1] = iVar10;
        piVar14 = local_c0;
        while( true ) {
          if ((iVar10 != 0) && (*piVar16 != 0)) {
            iVar10 = FUN_000a4688(iVar10,*piVar16,piVar7);
            iVar11 = local_c0[2] + 0x27;
            iVar6 = *(int *)((int)local_d8 + iVar17);
            uVar27 = iVar11 - iVar6;
            if ((int)uVar27 < 1) {
              iVar15 = *(int *)((int)local_e8 + iVar17);
              if (uVar27 != 0) {
                iVar10 = iVar10 >> (iVar6 - iVar11 & 0xffU);
              }
            }
            else {
              *(int *)((int)local_d8 + iVar17) = iVar11;
              if (0x1e < (int)uVar27) {
                uVar27 = 0x1f;
              }
              iVar15 = *(int *)((int)local_e8 + iVar17) >> (uVar27 & 0xff);
              *(int *)((int)local_e8 + iVar17) = iVar15;
            }
            *(int *)((int)local_e8 + iVar17) = (iVar10 >> uVar13) + iVar15;
          }
          iVar17 = iVar17 + 4;
          if (iVar17 == 0x10) break;
          iVar10 = *piVar14;
          piVar14 = piVar14 + -1;
        }
        iVar21 = iVar21 + 1;
        piVar16 = piVar16 + 1;
      } while (iVar21 < (int)param_8);
      iVar21 = (param_8 - 5) * 0x3e;
      local_d8[0] = local_d8[0] + uVar13;
      psVar22 = (short *)(&UNK_000be8ea + iVar21);
      pcVar18 = &UNK_000be8f3 + iVar21;
      local_d8[1] = local_d8[1] + uVar13;
      local_d8[3] = local_d8[3] + uVar13;
      local_d8[2] = local_d8[2] + uVar13;
      puVar20 = local_d8;
      puVar9 = local_e8;
      piVar16 = piVar7;
      do {
        psVar22 = psVar22 + 1;
        puVar23 = puVar9 + 1;
        iVar10 = FUN_000a4688(*puVar9,(int)*psVar22 << 0x10,&local_f0);
        pcVar18 = pcVar18 + 1;
        *puVar20 = local_f0 + *pcVar18 + *puVar20;
        *piVar16 = iVar10;
        puVar20 = puVar20 + 1;
        puVar9 = puVar23;
        piVar16 = piVar16 + 1;
      } while (local_d8 != puVar23);
      iVar11 = 0;
      iVar17 = local_c0[3] >> 2;
      local_114 = (short *)(&UNK_000be8e0 + iVar21);
      iVar10 = iVar21 + 0xf;
      local_118 = (uint *)(&UNK_000be8e7 + iVar21);
      local_e8[0] = local_c0[2];
      local_120 = local_d8 + 1;
      iVar6 = 1;
      uVar13 = local_d8[1];
      while( true ) {
        iVar15 = iVar6 + 1;
        if ((int)uVar13 < (int)local_d8[0]) {
          uVar27 = local_d8[0] - uVar13;
        }
        else {
          iVar10 = uVar13 - local_d8[0];
          uVar27 = uVar13;
        }
        local_114 = local_114 + 1;
        if ((int)uVar13 < (int)local_d8[0]) {
          iVar17 = iVar17 >> (uVar27 & 0xff);
          uVar24 = 2;
        }
        else {
          uVar24 = iVar10 + 2;
        }
        uVar12 = local_d8[0];
        if ((int)local_d8[0] <= (int)uVar13) {
          uVar12 = uVar27;
        }
        uVar13 = FUN_000a4688(iVar17 - ((int)local_e8[0] >> (uVar24 & 0xff)),(int)*local_114 << 0x10
                              ,&local_ec);
        local_e8[iVar6] = uVar13;
        local_118 = (uint *)((int)local_118 + 1);
        *local_120 = (int)*(char *)local_118 + uVar12 + local_ec + 2;
        if (iVar6 == 3) break;
        iVar17 = piVar7[iVar15] >> 2;
        local_120 = local_120 + 1;
        uVar13 = *local_120;
        pcVar18 = &DAT_000be8de + iVar21 + iVar11;
        do {
          iVar10 = FUN_000a4688((int)*(short *)(&DAT_000be8d8 + iVar11 * 2 + iVar21) << 0x10,
                                local_e8[iVar6],&local_ec);
          uVar24 = (int)*pcVar18 + local_d8[iVar6] + local_ec;
          uVar27 = uVar24 - uVar13;
          if ((int)uVar27 < 1) {
            if (uVar27 != 0) {
              iVar10 = iVar10 >> (uVar13 - uVar24 & 0xff);
            }
          }
          else {
            iVar17 = iVar17 >> (uVar27 & 0xff);
            uVar13 = uVar24;
          }
          bVar28 = iVar6 != 1;
          iVar11 = iVar11 + 1;
          iVar17 = iVar17 - (iVar10 >> 2);
          iVar6 = 1;
          pcVar18 = pcVar18 + 1;
        } while (bVar28);
        iVar6 = iVar15;
      }
      psVar22 = (short *)(&UNK_000be908 + iVar21);
      pcVar18 = &UNK_000be911 + iVar21;
      puVar20 = local_e8;
      puVar9 = local_d8;
      do {
        psVar22 = psVar22 + 1;
        puVar23 = puVar20 + 1;
        iVar10 = FUN_000a4688(*puVar20,(int)*psVar22 << 0x10,&local_f0);
        pcVar18 = pcVar18 + 1;
        *puVar9 = local_f0 + *pcVar18 + *puVar9;
        *piVar7 = iVar10;
        puVar20 = puVar23;
        puVar9 = puVar9 + 1;
        piVar7 = piVar7 + 1;
      } while (local_d8 != puVar23);
      iVar10 = 0;
      local_118 = local_d8 + 3;
      local_e8[3] = local_c0[5];
      local_114 = (short *)0x2;
      local_11c = local_e8 + 2;
      do {
        local_110 = local_110 + -1;
        local_118 = local_118 + -1;
        uVar13 = *local_118;
        uVar27 = *local_110 >> 2;
        pcVar18 = &DAT_000be904 + iVar21 + iVar10;
        psVar22 = (short *)(&DAT_000be8f8 + iVar21 + iVar10 * 2);
        puVar9 = local_118;
        puVar20 = local_11c;
        do {
          puVar20 = puVar20 + 1;
          iVar17 = FUN_000a4688((int)*psVar22 << 0x10,*puVar20,&local_ec);
          puVar9 = puVar9 + 1;
          uVar12 = (int)*pcVar18 + *puVar9 + local_ec;
          uVar24 = uVar12 - uVar13;
          if ((int)uVar24 < 1) {
            if (uVar24 != 0) {
              iVar17 = iVar17 >> (uVar13 - uVar12 & 0xff);
            }
          }
          else {
            uVar27 = (int)uVar27 >> (uVar24 & 0xff);
            uVar13 = uVar12;
          }
          uVar27 = uVar27 - (iVar17 >> 2);
          pcVar18 = pcVar18 + 1;
          psVar22 = psVar22 + 1;
        } while (local_d8 + 3 != puVar9);
        iVar10 = (iVar10 + 3) - (int)local_114;
        *local_118 = uVar13 + 2;
        bVar28 = local_114 != (short *)0x0;
        *local_11c = uVar27;
        uVar13 = local_d8[0];
        local_11c = local_11c + -1;
        local_114 = (short *)((int)local_114 + -1);
      } while (bVar28);
      do {
        uVar4 = FUN_000a4858((int)((ulonglong)((longlong)(int)local_e8[3] * 0x550b) >> 0x10) << 1,
                             local_d8[3] + -2,param_7);
        iVar21 = 1;
        *param_6 = uVar4;
        while (param_7 = param_7 + 4, iVar21 != 0) {
          uVar27 = uVar13;
          puVar9 = local_e8;
          uVar24 = local_e8[0];
          puVar20 = local_d8;
          do {
            uVar24 = (int)((ulonglong)
                           ((longlong)(iVar21 << (0x1f - (byte)(&DAT_000be8b8)[iVar21] & 0xff)) *
                           (longlong)(int)uVar24) >> 0x20) * 2;
            iVar17 = uVar27 + (byte)(&DAT_000be8b8)[iVar21];
            iVar10 = 0;
            if (uVar24 != 0) {
              uVar27 = uVar24;
              if ((int)uVar24 < 0) {
                uVar27 = ~uVar24;
              }
              iVar10 = uVar24 << (LZCOUNT(uVar27) - 1U & 0xff);
              iVar17 = iVar17 - (LZCOUNT(uVar27) - 1U);
            }
            puVar20 = puVar20 + 1;
            puVar9 = puVar9 + 1;
            uVar27 = *puVar9;
            uVar24 = *puVar20 - iVar17;
            if ((int)uVar24 < 1) {
              if (uVar24 != 0) {
                if ((int)uVar24 < -0x1f) {
                  uVar24 = 0xffffffe1;
                }
                uVar27 = (int)uVar27 >> (-uVar24 & 0xff);
              }
            }
            else {
              if (0x1e < (int)uVar24) {
                uVar24 = 0x1f;
              }
              iVar10 = iVar10 >> (uVar24 & 0xff);
            }
            uVar12 = *puVar20 + 1;
            uVar24 = ((int)uVar27 >> 1) + (iVar10 >> 1);
            uVar27 = iVar17 + 1U;
            if ((int)(iVar17 + 1U) < (int)uVar12) {
              uVar27 = uVar12;
            }
          } while (local_e8 + 3 != puVar9);
          uVar4 = FUN_000a4858((int)((ulonglong)((longlong)(int)uVar24 * 0x550b) >> 0x10) << 1,
                               uVar27 - 2,param_7);
          iVar10 = iVar21 + 1;
          param_6[iVar21] = uVar4;
          iVar21 = iVar10;
          if ((int)param_8 <= iVar10) {
            return;
          }
        }
      } while( true );
    }
    param_6 = param_6 + -1;
    iVar21 = param_7;
    do {
      iVar10 = iVar21 + 4;
      uVar4 = FUN_000a4858((int)((ulonglong)((longlong)*piVar16 * 0x550b) >> 0x10) << 1,6,iVar21);
      param_6 = param_6 + 1;
      *param_6 = uVar4;
      piVar16 = piVar16 + 1;
      iVar21 = iVar10;
    } while (param_8 * 4 + param_7 != iVar10);
  }
  return;
}
