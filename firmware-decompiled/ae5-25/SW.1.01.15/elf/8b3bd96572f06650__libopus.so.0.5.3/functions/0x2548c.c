// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028370、FUN_00036c28、FUN_000286a0、LZCOUNT、FUN_00029d2c，操作全局量 DAT_0003ba5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002548c
// 地址：0x2548c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0002548c(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int6 iVar3;
  int *piVar4;
  short sVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort uVar8;
  short *psVar10;
  short *psVar9;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  undefined4 *puVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  uint *puVar25;
  int iVar26;
  uint *puVar27;
  int aiStack_80 [2];
  short asStack_78 [2];
  int *local_74;
  int *local_70;
  int *local_6c;
  uint local_68;
  uint *local_64;
  int local_60;
  int local_5c;
  uint auStack_58 [4];
  int local_48 [4];
  int local_38 [5];

  local_70 = (int *)(param_1 + 0x1200);
  iVar11 = *local_70;
  local_38[0] = 0;
  iVar12 = iVar11 >> 3;
  iVar15 = iVar11 >> 2;
  iVar18 = iVar15 + iVar12;
  iVar22 = iVar18 + iVar12;
  iVar26 = iVar22 + iVar15;
  iVar19 = -((iVar26 + (iVar11 >> 1)) * 2 + 7U & 0xfffffff8);
  psVar20 = (short *)((int)asStack_78 + iVar19);
  local_5c = param_1;
  local_38[1] = iVar18;
  local_38[2] = iVar22;
  local_38[3] = iVar26;
  *(int *)((int)aiStack_80 + iVar19) = iVar11;
  FUN_00028370(param_2,param_1 + 0x20,psVar20,psVar20 + iVar26);
  iVar26 = local_5c + 0x28;
  *(int *)((int)aiStack_80 + iVar19) = iVar11 >> 1;
  FUN_00028370(psVar20,iVar26,psVar20,psVar20 + iVar22);
  iVar26 = local_5c + 0x30;
  *(int *)((int)aiStack_80 + iVar19) = iVar15;
  FUN_00028370(psVar20,iVar26,psVar20,psVar20 + iVar18);
  sVar5 = psVar20[iVar12 + -1];
  psVar20[iVar12 + -1] = sVar5 >> 1;
  if (1 < iVar12) {
    psVar9 = psVar20 + iVar12 + 0x7fffffff;
    do {
      psVar10 = psVar9 + -1;
      sVar2 = *psVar10;
      *psVar10 = sVar2 >> 1;
      *psVar9 = *psVar9 - (sVar2 >> 1);
      psVar9 = psVar10;
    } while (psVar10 != psVar20);
  }
  piVar6 = local_70;
  piVar23 = local_38;
  sVar2 = *psVar20;
  uVar24 = 4;
  puVar25 = (uint *)(local_5c + 0x38);
  sVar1 = *(short *)(local_5c + 0x58);
  local_64 = auStack_58;
  *(short *)(local_5c + 0x58) = sVar5 >> 1;
  *psVar20 = sVar2 - sVar1;
  local_60 = *piVar6;
  puVar27 = auStack_58;
  do {
    uVar13 = *puVar25;
    iVar26 = 4;
    iVar19 = 0;
    uVar16 = uVar24;
    if (2 < (int)uVar24) {
      uVar16 = 3;
    }
    *puVar27 = uVar13;
    iVar11 = (local_60 >> (uVar16 & 0xff)) >> 2;
    while( true ) {
      if (iVar11 < 1) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        psVar9 = psVar20 + *piVar23 + iVar19;
        do {
          psVar10 = psVar9 + 1;
          uVar16 = (int)(*psVar9 >> 3) * (int)(*psVar9 >> 3) + uVar16;
          psVar9 = psVar10;
        } while (psVar10 != psVar20 + iVar11 + *piVar23 + iVar19);
      }
      if (iVar26 == 1) break;
      uVar13 = uVar13 + uVar16;
      iVar19 = iVar19 + iVar11;
      iVar26 = iVar26 + -1;
      if ((int)uVar13 < 0) {
        uVar13 = 0x7fffffff;
      }
      *puVar27 = uVar13;
    }
    uVar13 = uVar13 + ((int)uVar16 >> 1);
    piVar23 = piVar23 + 1;
    *puVar25 = uVar16;
    if ((int)uVar13 < 0) {
      uVar13 = 0x7fffffff;
    }
    uVar24 = uVar24 - 1;
    *puVar27 = uVar13;
    puVar25 = puVar25 + 1;
    puVar27 = puVar27 + 1;
  } while (uVar24 != 0);
  local_74 = *(int **)(local_5c + 0x8c);
  iVar19 = 0;
  if ((int)local_74 < 1000) {
    iVar19 = FUN_00036c28(0x7fff,((int)local_74 >> 4) + 1);
  }
  piVar23 = (int *)(local_5c + 0x6c);
  local_6c = (int *)(local_5c + 0x5c);
  piVar6 = local_6c;
  puVar25 = local_64;
  do {
    piVar14 = piVar6 + 1;
    iVar15 = *piVar6;
    iVar11 = 1;
    iVar26 = 0x80;
    iVar12 = *puVar25 + piVar6[8];
    if (-1 < iVar12) {
      iVar11 = FUN_00036c28(0x7fffffff,iVar12);
      iVar26 = 0x400;
      if (iVar15 * 8 < iVar12) {
        iVar26 = 0x80;
      }
      else if (iVar15 <= iVar12) {
        iVar26 = (int)((ulonglong)
                       ((longlong)
                        (int)(((uint)((longlong)iVar11 * (longlong)iVar15) >> 0x10) +
                             (int)((ulonglong)((longlong)iVar11 * (longlong)iVar15) >> 0x20) *
                             0x10000) * 0x800) >> 0x10);
      }
    }
    if (iVar26 < iVar19) {
      iVar26 = iVar19;
    }
    piVar6[4] = (int)((uint6)((int6)(iVar11 - piVar6[4]) * (int6)(short)iVar26 +
                             (int6)piVar6[4] * 0x10000) >> 0x10);
    iVar26 = FUN_00036c28(0x7fffffff);
    if (0xfffffe < iVar26) {
      iVar26 = 0xffffff;
    }
    *piVar6 = iVar26;
    piVar6 = piVar14;
    puVar25 = puVar25 + 1;
  } while (piVar23 != piVar14);
  iVar19 = 0;
  piVar23 = local_48;
  local_68 = 0xff800000;
  puVar27 = local_64 + 4;
  piVar14 = &DAT_0003ba5c;
  local_60 = 0;
  *(int *)(local_5c + 0x8c) = (int)local_74 + 1;
  puVar25 = local_64;
  piVar6 = local_6c;
  local_74 = piVar23;
  do {
    puVar17 = puVar25 + 1;
    uVar24 = *puVar25;
    iVar26 = *piVar6;
    uVar16 = uVar24 - iVar26;
    if ((int)uVar16 < 1) {
      *piVar23 = 0x100;
    }
    else {
      if ((uVar24 & local_68) == 0) {
        uVar24 = uVar24 << 8;
      }
      else {
        iVar26 = iVar26 >> 8;
      }
      iVar26 = FUN_00036c28(uVar24,iVar26 + 1);
      *piVar23 = iVar26;
      sVar5 = FUN_000286a0();
      sVar5 = sVar5 + -0x400;
      iVar19 = (int)sVar5 * (int)sVar5 + iVar19;
      if ((int)uVar16 < 0x100000) {
        uVar13 = LZCOUNT(uVar16);
        uVar24 = 0x18 - uVar13;
        if (uVar24 == 0) {
          uVar8 = (ushort)uVar16 & 0x7f;
          iVar26 = 0xb486;
        }
        else {
          if ((int)uVar24 < 0) {
            uVar24 = 0x38 - uVar13;
          }
          uVar8 = ((ushort)(uVar16 >> (uVar24 & 0x1f)) | (ushort)(uVar16 << 0x20 - (uVar24 & 0x1f)))
                  & 0x7f;
          if ((uVar13 & 1) == 0) {
            iVar26 = 0xb486;
          }
          else {
            iVar26 = 0x8000;
          }
        }
        iVar26 = iVar26 >> ((int)uVar13 >> 1);
        sVar5 = (short)((ulonglong)
                        ((longlong)
                         ((int)((uint6)((int6)iVar26 * (int6)(short)(uVar8 * 0xd5) +
                                       (int6)iVar26 * 0x10000) >> 0x10) << 6) * (longlong)sVar5) >>
                       0x10);
      }
      local_60 = (int)((uint6)((int6)*piVar14 * (int6)sVar5 + (int6)local_60 * 0x10000) >> 0x10);
    }
    piVar4 = local_74;
    piVar14 = piVar14 + 1;
    piVar23 = piVar23 + 1;
    puVar25 = puVar17;
    piVar6 = piVar6 + 1;
  } while (puVar17 != puVar27);
  if (iVar19 < 4) {
    sVar5 = 0;
  }
  else {
    uVar24 = iVar19 >> 2;
    uVar16 = LZCOUNT(uVar24);
    uVar13 = 0x18 - uVar16;
    if (uVar13 == 0) {
      uVar8 = (ushort)uVar24 & 0x7f;
      iVar19 = 0xb486;
    }
    else {
      if ((int)uVar13 < 0) {
        uVar13 = 0x38 - uVar16;
      }
      iVar19 = 0xb486;
      uVar8 = ((ushort)(uVar24 >> (uVar13 & 0x1f)) | (ushort)(uVar24 << 0x20 - (uVar13 & 0x1f))) &
              0x7f;
      if ((uVar16 & 1) != 0) {
        iVar19 = 0x8000;
      }
    }
    iVar19 = iVar19 >> ((int)uVar16 >> 1);
    iVar3 = (int6)iVar19 * (int6)(short)(uVar8 * 0xd5) + (int6)iVar19 * 0x10000;
    sVar5 = (short)((uint6)iVar3 >> 0x10) + (short)((int)((uint6)iVar3 >> 0x10) << 1);
  }
  iVar19 = FUN_00029d2c((int)((ulonglong)((longlong)sVar5 * 45000) >> 0x10) + -0x80);
  iVar26 = FUN_00029d2c(local_60);
  iVar11 = 0;
  iVar12 = 0;
  *(int *)(local_5c + 0x1288) = (iVar26 + -0x4000) * 2;
  piVar6 = local_6c;
  puVar25 = local_64;
  do {
    iVar12 = iVar12 + 1;
    iVar11 = iVar12 * ((int)(*puVar25 - *piVar6) >> 4) + iVar11;
    piVar6 = piVar6 + 1;
    puVar25 = puVar25 + 1;
  } while (iVar12 != 4);
  if (iVar11 < 1) {
    iVar19 = iVar19 >> 1;
    iVar12 = *(int *)(local_5c + 0x11f8) * 10;
    iVar26 = *local_70;
  }
  else if (iVar11 < 0x8000) {
    iVar12 = *(int *)(local_5c + 0x11f8) * 10;
    iVar26 = *local_70;
    if (iVar26 == iVar12) {
      uVar24 = iVar11 * 0x10000;
    }
    else {
      uVar24 = iVar11 * 0x8000;
    }
    uVar13 = LZCOUNT(uVar24);
    uVar16 = 0x18 - uVar13;
    if (uVar16 == 0) {
      iVar11 = 0xb486;
      uVar8 = 0;
    }
    else {
      if ((int)uVar16 < 0) {
        uVar16 = 0x38 - uVar13;
      }
      iVar11 = 0xb486;
      uVar8 = ((ushort)(uVar24 >> (uVar16 & 0x1f)) | (ushort)(uVar24 << 0x20 - (uVar16 & 0x1f))) &
              0x7f;
      if ((uVar13 & 1) != 0) {
        iVar11 = 0x8000;
      }
    }
    iVar11 = iVar11 >> ((int)uVar13 >> 1);
    iVar19 = (int)((ulonglong)
                   ((longlong)
                    ((int)((uint6)((int6)iVar11 * (int6)(short)(uVar8 * 0xd5) +
                                  (int6)iVar11 * 0x10000) >> 0x10) + 0x8000) *
                   (longlong)(short)iVar19) >> 0x10);
  }
  else {
    iVar12 = *(int *)(local_5c + 0x11f8) * 10;
    iVar26 = *local_70;
  }
  iVar11 = iVar19 >> 7;
  if (0xfe < iVar11) {
    iVar11 = 0xff;
  }
  *(int *)(local_5c + 0x11cc) = iVar11;
  iVar19 = (int)((ulonglong)
                 ((longlong)(short)((ulonglong)((longlong)iVar19 * (longlong)(short)iVar19) >> 0x10)
                 * 0x1000) >> 0x10);
  if (iVar26 == iVar12) {
    iVar19 = iVar19 >> 1;
  }
  piVar6 = piVar4;
  puVar21 = (undefined4 *)(local_5c + 0x1278);
  piVar23 = (int *)(local_5c + 0x48);
  do {
    piVar14 = piVar6 + 1;
    *piVar23 = (int)((uint6)((int6)(*piVar6 - *piVar23) * (int6)(short)iVar19 +
                            (int6)*piVar23 * 0x10000) >> 0x10);
    iVar26 = FUN_000286a0();
    uVar7 = FUN_00029d2c(iVar26 * 3 + -0x1400 >> 4);
    *puVar21 = uVar7;
    piVar6 = piVar14;
    puVar21 = puVar21 + 1;
    piVar23 = piVar23 + 1;
  } while (piVar4 + 4 != piVar14);
  return 0;
}
