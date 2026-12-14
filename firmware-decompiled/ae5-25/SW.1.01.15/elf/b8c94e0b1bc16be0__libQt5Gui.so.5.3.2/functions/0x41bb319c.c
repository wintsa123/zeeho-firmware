// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、FUN_41b7cb26、FUN_41b1e27a、FUN_41bb2514、QBitArray::testBit，操作全局量 LAB_41bb3676、LAB_41bb33fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bb319c
// 地址：0x41bb319c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41bb319c(float param_1,QBitArray *param_2,int param_3,int param_4,float *param_5,
                 float *param_6,int param_7,float *param_8,int param_9)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  float *extraout_r12;
  float *extraout_r12_00;
  float *extraout_r12_01;
  float *extraout_r12_02;
  float *extraout_r12_03;
  uint in_fpscr;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  float fVar16;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  float fVar22;
  undefined8 uVar20;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_884 [8];
  float local_87c;
  undefined1 auStack_870 [8];
  float *local_868;
  undefined1 auStack_460 [8];
  float *local_458;

  iVar7 = param_4 - param_3;
  iVar12 = 0;
  iVar9 = 0;
  fVar21 = *param_8;
  uVar14 = in_fpscr & 0xfffffff | (uint)(param_1 < fVar21) << 0x1f |
           (uint)(param_1 == fVar21) << 0x1e;
  uVar13 = uVar14 | (uint)(NAN(param_1) || NAN(fVar21)) << 0x1c;
  bVar1 = (byte)(uVar14 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
    fVar21 = param_1;
  }
  FUN_41b7cb26(auStack_870,iVar7);
  FUN_41b7cb26(auStack_460,iVar7);
  for (; iVar12 < iVar7; iVar12 = iVar12 + 1) {
    piVar2 = (int *)FUN_41b1e27a(param_2 + 0xc);
    if (0 < *piVar2) {
      piVar2 = (int *)FUN_41b1e27a(param_2 + 0xc,param_3 + iVar12);
      iVar9 = iVar9 + *piVar2;
    }
  }
  if (param_8[1] <= fVar21) {
    fVar23 = param_8[2];
    uVar14 = uVar13 & 0xfffffff | (uint)(fVar21 < fVar23) << 0x1f | (uint)(fVar21 == fVar23) << 0x1e
    ;
    uVar13 = uVar14 | (uint)(NAN(fVar21) || NAN(fVar23)) << 0x1c;
    bVar1 = (byte)(uVar14 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
      FUN_41bb2514(param_2,param_3,param_4,1,param_5,param_6);
      fVar22 = param_8[1];
      pfVar5 = extraout_r12_00;
      fVar26 = extraout_s13_00;
      fVar16 = extraout_s14_00;
    }
    else {
      FUN_41bb2514(param_2,param_3,param_4,2,param_5,param_6);
      fVar22 = param_8[2];
      pfVar5 = extraout_r12;
      fVar26 = extraout_s13;
      fVar16 = extraout_s14;
    }
    fVar22 = fVar21 - fVar22;
    uVar20 = CONCAT44(fVar21,fVar22);
    uVar13 = uVar13 & 0xfffffff | (uint)(fVar22 < 0.0) << 0x1f | (uint)(fVar22 == 0.0) << 0x1e;
    uVar14 = uVar13 | (uint)NAN(fVar22) << 0x1c;
    bVar1 = (byte)(uVar13 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_41bb3676;
    fVar28 = 0.0;
    pfVar6 = param_6;
    for (iVar12 = 0; iVar12 < iVar7; iVar12 = iVar12 + 1) {
      fVar25 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar28 = fVar28 + fVar25;
    }
    fVar24 = 0.0;
    bVar10 = false;
    iVar12 = param_3;
    fVar25 = fVar24;
    for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 1) {
      iVar4 = QBitArray::testBit(param_2,iVar12);
      pfVar5 = extraout_r12_01;
      fVar26 = extraout_s13_01;
      fVar16 = extraout_s14_01;
      if (iVar4 == 0) {
        uVar13 = uVar14 & 0xfffffff | (uint)(fVar21 < fVar23) << 0x1f |
                 (uint)(fVar21 == fVar23) << 0x1e;
        uVar14 = uVar13 | (uint)(NAN(fVar21) || NAN(fVar23)) << 0x1c;
        bVar1 = (byte)(uVar13 >> 0x18);
        iVar4 = *(int *)(param_2 + 4) + iVar12 * 0x14 + *(int *)(*(int *)(param_2 + 4) + 0xc);
        fVar27 = *(float *)(iVar4 + 8);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
          fVar18 = *(float *)(iVar4 + 4);
          fVar29 = fVar27 - fVar18;
        }
        else {
          FUN_41bb226e(auStack_884,*(undefined4 *)(param_9 + 0x10),iVar12);
          fVar29 = local_87c - fVar27;
          pfVar5 = extraout_r12_02;
          fVar26 = extraout_s13_02;
          fVar16 = extraout_s14_02;
          fVar18 = fVar27;
        }
        uVar14 = uVar14 & 0xfffffff;
        if (fVar29 == 0.0) {
          local_868[iVar3] = param_6[iVar3];
          goto LAB_41bb33fc;
        }
        piVar2 = (int *)FUN_41b1e27a(param_2 + 0xc,iVar12);
        iVar4 = *piVar2;
        fVar26 = extraout_s13_03;
        fVar16 = extraout_s14_03;
        if (iVar9 == 0) {
          if (param_2[0x14] == (QBitArray)0x0) {
            uVar14 = uVar14 & 0xfffffff;
            if (param_6[iVar3] == 0.0) goto LAB_41bb349e;
            fVar27 = param_6[iVar3];
            if (-1 < iVar4) {
              fVar27 = fVar24;
            }
          }
          else {
LAB_41bb349e:
            fVar27 = 1.0;
            if (-1 < iVar4) {
              fVar27 = fVar24;
            }
          }
          local_458[iVar3] = fVar27;
        }
        else if (iVar9 == iVar4) {
LAB_41bb34ec:
          local_458[iVar3] = 1.0;
        }
        else {
          if (iVar4 < 1) {
            fVar27 = 0.0;
          }
          else {
            fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(uVar14 >> 0x16) & 3);
            fVar27 = (float)VectorSignedToFloat(iVar9,(byte)(uVar14 >> 0x16) & 3);
            fVar26 = (float)VectorSignedToFloat(iVar9 - iVar4,(byte)(uVar14 >> 0x16) & 3);
            fVar26 = (fVar15 * fVar28 - fVar27 * fVar18) / fVar26;
            uVar14 = uVar14 & 0xfffffff;
            if (NAN(fVar26)) {
              fVar19 = (fVar27 * fVar18) / fVar15;
              fVar16 = fVar18;
            }
            else {
              fVar19 = fVar28 + fVar26;
              fVar16 = fVar18 + fVar26;
            }
            fVar19 = fVar19 * 3.0 * 0.5;
            fVar26 = fVar19 - fVar28;
            if (fVar26 == 0.0) goto LAB_41bb34ec;
            fVar17 = fVar16 * 3.0;
            fVar16 = (fVar15 * fVar19) / fVar27;
            uVar13 = uVar14 | (uint)(fVar26 < fVar22) << 0x1f | (uint)(fVar26 == fVar22) << 0x1e;
            uVar14 = uVar13 | (uint)(NAN(fVar26) || NAN(fVar22)) << 0x1c;
            bVar1 = (byte)(uVar13 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
              fVar27 = fVar26;
            }
            else {
              fVar27 = fVar22;
            }
            fVar27 = ((fVar16 - fVar18) * fVar27 +
                     (((fVar17 * 0.5 - fVar18) * fVar22) / fVar26) * (fVar26 - fVar27)) / fVar26;
          }
          local_458[iVar3] = fVar27;
        }
        uVar13 = uVar14 & 0xfffffff | (uint)(fVar22 < fVar29) << 0x1f |
                 (uint)(fVar22 == fVar29) << 0x1e;
        uVar14 = uVar13 | (uint)(NAN(fVar22) || NAN(fVar29)) << 0x1c;
        bVar1 = (byte)(uVar13 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
          bVar10 = true;
        }
        fVar25 = fVar25 + local_458[iVar3];
        local_868[iVar3] = -1.0;
        pfVar5 = extraout_r12_03;
      }
      else {
        local_868[iVar3] = 0.0;
LAB_41bb33fc:
        local_458[iVar3] = 0.0;
      }
      iVar12 = iVar12 + 1;
    }
LAB_41bb335e:
    bVar8 = bVar10;
    if (bVar8) {
      bVar11 = false;
      iVar9 = param_3;
      for (iVar12 = 0; bVar10 = bVar11, iVar12 < iVar7; iVar12 = iVar12 + 1) {
        if (local_868[iVar12] < 0.0) {
          fVar21 = (float)((ulonglong)uVar20 >> 0x20);
          if (fVar21 <= fVar23) {
            fVar22 = *(float *)(iVar9 * 0x14 + *(int *)(param_2 + 4) +
                                *(int *)(*(int *)(param_2 + 4) + 0xc) + 8);
          }
          else {
            FUN_41bb226e(auStack_884,*(undefined4 *)(param_9 + 0x10));
            fVar22 = local_87c;
          }
          pfVar5 = param_6 + iVar12;
          fVar26 = *pfVar5;
          fVar16 = ((float)uVar20 * local_458[iVar12]) / fVar25 + fVar26;
          if (fVar22 <= fVar16) {
            local_868[iVar12] = fVar22;
            fVar16 = *pfVar5;
            fVar22 = (float)uVar20 - (fVar22 - fVar16);
            uVar20 = CONCAT44(fVar21,fVar22);
            fVar25 = fVar25 - local_458[iVar12];
            bVar10 = false;
            bVar11 = bVar8;
            if (fVar22 <= 0.0) break;
          }
        }
        iVar9 = iVar9 + 1;
      }
      goto LAB_41bb335e;
    }
    pfVar6 = local_868;
    for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
      if (*pfVar6 < 0.0) {
        bVar10 = fVar25 == 0.0;
        if (!bVar10) {
          pfVar5 = local_458 + iVar9;
        }
        if (bVar10) {
          fVar26 = 0.0;
        }
        else {
          fVar16 = *pfVar5;
        }
        if (!bVar10) {
          fVar16 = (float)uVar20 * fVar16;
          fVar26 = fVar16 / fVar25;
        }
        *pfVar6 = param_6[iVar9] + fVar26;
      }
      pfVar6 = pfVar6 + 1;
    }
  }
  else {
    FUN_41bb2514(param_2,param_3,param_4,0,param_5,param_6);
    fVar21 = fVar21 - *param_8;
    if (fVar21 <= 0.0) goto LAB_41bb3676;
    fVar26 = 0.0;
    fVar23 = param_8[1] - *param_8;
    iVar9 = param_3;
    for (iVar12 = 0; pfVar5 = local_458, iVar12 < iVar7; iVar12 = iVar12 + 1) {
      iVar3 = QBitArray::testBit(param_2,iVar9);
      if (iVar3 == 0) {
        pfVar6 = (float *)(iVar9 * 0x14 + *(int *)(*(int *)(param_2 + 4) + 0xc) +
                          *(int *)(param_2 + 4));
        fVar22 = pfVar6[1] - *pfVar6;
        fVar16 = powf(fVar21 / fVar23,fVar22 / fVar23);
        pfVar5[iVar12] = fVar22 * fVar16;
        fVar26 = fVar26 + local_458[iVar12];
      }
      else {
        pfVar5[iVar12] = 0.0;
      }
      iVar9 = iVar9 + 1;
    }
    pfVar5 = param_6;
    pfVar6 = local_868;
    for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
      fVar16 = *local_458;
      local_458 = local_458 + 1;
      fVar23 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      *pfVar6 = (fVar16 * fVar21) / fVar26 + fVar23;
      pfVar6 = pfVar6 + 1;
    }
  }
  fVar21 = 0.0;
  pfVar5 = param_6;
  for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
    fVar23 = *pfVar5;
    fVar26 = *local_868;
    local_868 = local_868 + 1;
    *param_5 = *param_5 + fVar21;
    param_5 = param_5 + 1;
    fVar21 = fVar21 + (fVar26 - fVar23);
    *pfVar5 = *pfVar5 + (fVar26 - fVar23);
    pfVar5 = pfVar5 + 1;
  }
LAB_41bb3676:
  if (param_7 != 0) {
    for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
      iVar12 = QBitArray::testBit(param_2,param_3);
      if (iVar12 == 0) {
        iVar12 = *(int *)(param_2 + 4) + param_3 * 0x14 + *(int *)(*(int *)(param_2 + 4) + 0xc);
        fVar21 = *(float *)(iVar12 + 0xc);
        fVar23 = *(float *)(iVar12 + 0x10);
        if (0.0 <= fVar21) {
          fVar23 = fVar21 + fVar23;
        }
        if (0.0 <= fVar21) {
          fVar21 = fVar21 + (param_6[iVar9] - fVar23) * 0.5;
        }
        else {
          fVar21 = -1.0;
        }
        *(float *)(iVar9 * 4 + param_7) = fVar21;
      }
      param_3 = param_3 + 1;
    }
  }
  FUN_41bb512c(auStack_460);
  FUN_41bb512c(auStack_870);
  return;
}
