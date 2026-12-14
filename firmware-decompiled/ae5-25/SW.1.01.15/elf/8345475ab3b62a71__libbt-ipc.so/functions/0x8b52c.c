// 功能：处理二元频谱输入并估计延迟：维护历史统计、执行鲁棒验证/滞回选择并返回延迟值。
// 名称：WebRtc_ProcessBinarySpectrum
// 地址：0x8b52c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator*, unsigned int) */

uint WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  int iVar19;
  uint uVar20;
  int iVar21;
  float *pfVar22;
  bool bVar23;
  bool bVar24;
  uint in_fpscr;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int local_30;
  uint local_2c;

  if (param_1 == (BinaryDelayEstimator *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x1aa,"int WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator*, uint32_t)");
  }
  if (1 < *(int *)(param_1 + 0xc)) {
    memmove((void *)((int)*(void **)(param_1 + 8) + 4),*(void **)(param_1 + 8),
            (*(int *)(param_1 + 0xc) + -1) * 4);
    puVar8 = *(uint **)(param_1 + 8);
    *puVar8 = param_2;
    param_2 = puVar8[*(int *)(param_1 + 0xc) + 0x3fffffff];
  }
  piVar6 = *(int **)(param_1 + 0x34);
  puVar5 = *(undefined8 **)(param_1 + 4);
  pauVar16 = (undefined1 (*) [16])piVar6[1];
  uVar14 = piVar6[2];
  if ((int)uVar14 < 1) {
LAB_0008bb4a:
    iVar12 = *(int *)(param_1 + 0x1c);
    iVar17 = -0x4000;
    iVar21 = 0x4000;
    uVar9 = 0xffffffff;
    iVar7 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar7;
    uVar11 = uVar14;
joined_r0x0008bb6a:
    if (iVar12 == 0) goto LAB_0008b75a;
    local_2c = 0;
  }
  else {
    uVar9 = (int)pauVar16 + (0xf - (int)puVar5);
    bVar24 = 0x1d < uVar9;
    bVar23 = uVar9 == 0x1e;
    if (0x1e < uVar9) {
      bVar24 = 1 < uVar14 - 1;
      bVar23 = uVar14 - 1 == 2;
    }
    if (!bVar24 || bVar23) {
      puVar8 = (uint *)((int)puVar5 + -4);
      pauVar18 = pauVar16;
      do {
        puVar4 = *pauVar18;
        uVar9 = *(uint *)*pauVar18 ^ param_2;
        uVar9 = uVar9 - ((uVar9 >> 2 & 0x49249249) + (uVar9 >> 1 & 0xdb6db6db));
        uVar9 = uVar9 + (uVar9 >> 3) & 0xc71c71c7;
        uVar9 = uVar9 + (uVar9 >> 6);
        puVar8 = puVar8 + 1;
        *puVar8 = uVar9 + (uVar9 >> 0xc) + (uVar9 >> 0x18) & 0x3f;
        pauVar18 = (undefined1 (*) [16])(puVar4 + 4);
      } while ((undefined1 (*) [16])(*pauVar16 + uVar14 * 4) != (undefined1 (*) [16])(puVar4 + 4));
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x3f0000003f;
      auVar2._8_8_ = CONCAT44(param_2,param_2);
      auVar2._0_8_ = CONCAT44(param_2,param_2);
      puVar10 = puVar5;
      pauVar18 = pauVar16;
      do {
        auVar31 = *pauVar18;
        pauVar18 = pauVar18 + 1;
        auVar31 = auVar31 ^ auVar2;
        auVar32 = VectorUnsignedFixedToFloat(auVar31,2);
        auVar35 = VectorUnsignedFixedToFloat(auVar31,1);
        auVar34._8_8_ = 0x4924924949249249;
        auVar34._0_8_ = 0x4924924949249249;
        auVar33._8_8_ = 0xdb6db6dbdb6db6db;
        auVar33._0_8_ = 0xdb6db6dbdb6db6db;
        auVar33 = VectorAdd(auVar32 & auVar34,auVar35 & auVar33,4);
        auVar31 = VectorSub(auVar31,auVar33,4);
        auVar33 = VectorUnsignedFixedToFloat(auVar31,3);
        auVar33 = VectorAdd(auVar33,auVar31,4);
        auVar31._8_8_ = 0xc71c71c7c71c71c7;
        auVar31._0_8_ = 0xc71c71c7c71c71c7;
        auVar34 = VectorUnsignedFixedToFloat(auVar33 & auVar31,6);
        auVar33 = VectorAdd(auVar34,auVar33 & auVar31,4);
        auVar31 = VectorUnsignedFixedToFloat(auVar33,0x18);
        auVar34 = VectorUnsignedFixedToFloat(auVar33,0xc);
        auVar31 = VectorAdd(auVar31,auVar34,4);
        auVar31 = VectorAdd(auVar31,auVar33,4);
        auVar31 = auVar31 & *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        *puVar10 = auVar31._0_8_;
        puVar10[1] = auVar31._8_8_;
        puVar10 = puVar10 + 2;
      } while (puVar5 + (uVar14 >> 2) * 2 != puVar10);
      uVar9 = uVar14 & 0xfffffffc;
      if ((uVar14 & 3) != 0) {
        uVar11 = *(uint *)(*pauVar16 + uVar9 * 4) ^ param_2;
        uVar11 = uVar11 - ((uVar11 >> 2 & 0x49249249) + (uVar11 >> 1 & 0xdb6db6db));
        uVar11 = uVar11 + (uVar11 >> 3) & 0xc71c71c7;
        uVar11 = uVar11 + (uVar11 >> 6);
        *(uint *)((int)puVar5 + uVar9 * 4) = uVar11 + (uVar11 >> 0x18) + (uVar11 >> 0xc) & 0x3f;
        if ((int)(uVar9 + 1) < (int)uVar14) {
          iVar21 = uVar9 * 4 + 4;
          uVar11 = *(uint *)(*pauVar16 + iVar21) ^ param_2;
          uVar11 = uVar11 - ((uVar11 >> 2 & 0x49249249) + (uVar11 >> 1 & 0xdb6db6db));
          uVar11 = uVar11 + (uVar11 >> 3) & 0xc71c71c7;
          uVar11 = uVar11 + (uVar11 >> 6);
          *(uint *)((int)puVar5 + iVar21) = uVar11 + (uVar11 >> 0xc) + (uVar11 >> 0x18) & 0x3f;
          if ((int)(uVar9 + 2) < (int)uVar14) {
            iVar21 = uVar9 * 4 + 8;
            uVar14 = param_2 ^ *(uint *)(*pauVar16 + iVar21);
            uVar14 = uVar14 - ((uVar14 >> 2 & 0x49249249) + (uVar14 >> 1 & 0xdb6db6db));
            uVar14 = uVar14 + (uVar14 >> 3) & 0xc71c71c7;
            uVar14 = uVar14 + (uVar14 >> 6);
            *(uint *)((int)puVar5 + iVar21) = uVar14 + (uVar14 >> 0xc) + (uVar14 >> 0x18) & 0x3f;
          }
        }
      }
    }
    uVar14 = piVar6[2];
    if ((int)uVar14 < 1) goto LAB_0008bb4a;
    iVar21 = *piVar6;
    iVar17 = 0;
    do {
      while( true ) {
        iVar7 = *(int *)(iVar21 + iVar17 * 4);
        iVar12 = iVar17 * 4;
        if (iVar7 < 1) break;
        iVar21 = iVar17 * 4;
        iVar17 = iVar17 + 1;
        WebRtc_MeanEstimatorFix
                  (*(int *)((int)puVar5 + iVar21) << 9,0xd - (iVar7 * 3 >> 4),
                   (int *)(iVar12 + *(int *)param_1));
        uVar14 = (*(int **)(param_1 + 0x34))[2];
        if ((int)uVar14 <= iVar17) goto LAB_0008b6f6;
        iVar21 = **(int **)(param_1 + 0x34);
        puVar5 = *(undefined8 **)(param_1 + 4);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)uVar14);
LAB_0008b6f6:
    if ((int)uVar14 < 1) goto LAB_0008bb4a;
    iVar17 = 0;
    uVar11 = 0;
    iVar21 = 0x4000;
    piVar6 = (int *)(*(int *)param_1 + -4);
    uVar9 = 0xffffffff;
    do {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
      if (iVar7 < iVar21) {
        uVar9 = uVar11;
        iVar21 = iVar7;
      }
      else {
      }
      uVar11 = uVar11 + 1;
      if (iVar17 < iVar7) {
        iVar17 = iVar7;
      }
    } while (uVar14 != uVar11);
    iVar12 = *(int *)(param_1 + 0x10);
    iVar17 = iVar17 - iVar21;
    bVar24 = SBORROW4(iVar17,0xb00);
    iVar7 = iVar17 + -0xb00;
    bVar23 = iVar17 == 0xb00;
    if (0xb00 < iVar17) {
      bVar24 = SBORROW4(iVar12,0x2200);
      iVar7 = iVar12 + -0x2200;
      bVar23 = iVar12 == 0x2200;
    }
    if (bVar23 || iVar7 < 0 != bVar24) {
      iVar7 = *(int *)(param_1 + 0x14) + 1;
      *(int *)(param_1 + 0x14) = iVar7;
      if (0x400 < iVar17) goto LAB_0008b7b6;
LAB_0008b750:
      iVar12 = *(int *)(param_1 + 0x1c);
      goto joined_r0x0008bb6a;
    }
    iVar19 = iVar21 + 0x400;
    iVar7 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar7;
    if (iVar19 < 0x2200) {
      iVar19 = 0x2200;
    }
    if (iVar19 < iVar12) {
      *(int *)(param_1 + 0x10) = iVar19;
      iVar12 = iVar19;
    }
LAB_0008b7b6:
    if (iVar12 < iVar7) {
      iVar12 = iVar7;
    }
    if (iVar12 <= iVar21) goto LAB_0008b750;
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0008b7ca;
    local_2c = 1;
  }
  uVar14 = *(uint *)(param_1 + 0x18);
  if ((int)uVar9 < (int)uVar14) {
    iVar12 = 10;
  }
  else {
    iVar12 = 1000;
  }
  fVar26 = (float)VectorSignedFixedToFloat(iVar17,0x20,0xe);
  pfVar22 = *(float **)(param_1 + 0x2c);
  if (*(uint *)(param_1 + 0x20) == uVar9) {
    fVar28 = pfVar22[uVar9];
    local_30 = *(int *)(param_1 + 0x28) + 1;
    *(int *)(param_1 + 0x28) = local_30;
    fVar28 = fVar26 + fVar28;
    uVar25 = in_fpscr & 0xfffffff | (uint)(fVar28 < 3000.0) << 0x1f |
             (uint)(fVar28 == 3000.0) << 0x1e;
    bVar3 = (byte)(uVar25 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar28)) {
      fVar28 = 3000.0;
    }
    pfVar22[uVar9] = fVar28;
    fVar28 = fVar26;
    if (local_30 < iVar12) goto LAB_0008b8be;
  }
  else {
    pfVar15 = pfVar22 + uVar9;
    *(uint *)(param_1 + 0x20) = uVar9;
    *(undefined4 *)(param_1 + 0x28) = 1;
    fVar28 = fVar26 + *pfVar15;
    uVar25 = in_fpscr & 0xfffffff | (uint)(fVar28 < 3000.0) << 0x1f |
             (uint)(fVar28 == 3000.0) << 0x1e;
    bVar3 = (byte)(uVar25 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(fVar28)) {
      *pfVar15 = fVar28;
      local_30 = 1;
    }
    else {
      *pfVar15 = 3000.0;
      local_30 = 1;
    }
LAB_0008b8be:
    fVar28 = (float)VectorSignedFixedToFloat
                              (*(int *)(*(int *)param_1 + *(int *)(param_1 + 0x24) * 4) - iVar21,
                               0x20,0xe);
  }
  if (0 < (int)uVar11) {
    uVar20 = uVar14 - 2;
    if ((int)uVar20 < 1) {
      uVar13 = 0;
    }
    else {
      if ((int)uVar11 <= (int)uVar20) {
        uVar20 = uVar11;
      }
      uVar13 = 0;
      pfVar15 = pfVar22;
      do {
        while( true ) {
          fVar27 = fVar26;
          if ((int)uVar13 < (int)(uVar9 - 2)) {
            fVar29 = *pfVar15;
          }
          else if ((int)(uVar9 + 1) < (int)uVar13) {
            fVar29 = *pfVar15;
          }
          else {
            fVar29 = *pfVar15;
            fVar27 = fVar26 * 0.0;
          }
          uVar13 = uVar13 + 1;
          fVar29 = fVar29 - (fVar28 * 0.0 + fVar27);
          uVar25 = uVar25 & 0xfffffff;
          if (fVar29 < 0.0) break;
          *pfVar15 = fVar29;
          pfVar15 = pfVar15 + 1;
          if ((int)uVar20 <= (int)uVar13) goto LAB_0008b92c;
        }
        *pfVar15 = 0.0;
        pfVar15 = pfVar15 + 1;
      } while ((int)uVar13 < (int)uVar20);
LAB_0008b92c:
      if ((int)uVar11 <= (int)uVar13) goto LAB_0008b986;
    }
    pfVar15 = pfVar22 + uVar13;
    do {
      while( true ) {
        uVar20 = (uint)((int)uVar13 <= (int)(uVar14 + 1));
        if (uVar13 == uVar9) {
          uVar20 = 0;
        }
        fVar27 = (float)VectorSignedToFloat(uVar20,(byte)(uVar25 >> 0x16) & 3);
        if (((int)uVar13 < (int)(uVar9 - 2)) || ((int)(uVar9 + 1) < (int)uVar13)) {
          fVar30 = *pfVar15;
          fVar29 = fVar26;
          if (uVar20 != 0) {
            fVar29 = fVar26 * 0.0;
          }
        }
        else {
          fVar30 = *pfVar15;
          fVar29 = fVar26 * 0.0;
        }
        uVar13 = uVar13 + 1;
        fVar30 = fVar30 - (fVar29 + fVar28 * fVar27);
        uVar25 = uVar25 & 0xfffffff;
        if (fVar30 < 0.0) break;
        *pfVar15 = fVar30;
        pfVar15 = pfVar15 + 1;
        if ((int)uVar11 <= (int)uVar13) goto LAB_0008b986;
      }
      *pfVar15 = 0.0;
      pfVar15 = pfVar15 + 1;
    } while ((int)uVar13 < (int)uVar11);
  }
LAB_0008b986:
  iVar17 = uVar9 - uVar14;
  fVar26 = pfVar22[*(int *)(param_1 + 0x24)];
  if (iVar17 < 0x20) {
    if (iVar17 < 0) {
      fVar28 = (float)VectorSignedToFloat(iVar17,(byte)(uVar25 >> 0x16) & 3);
      fVar28 = -fVar28 * 0.05 + 0.25;
      if (fVar28 <= 1.0) goto LAB_0008bb00;
    }
  }
  else {
    fVar28 = (float)VectorSignedToFloat(iVar17 + -0x20,(byte)(uVar25 >> 0x16) & 3);
    fVar28 = -fVar28 * 0.05 + 1.0;
    if (0.5 < fVar28) {
LAB_0008bb00:
      fVar26 = fVar26 * fVar28;
    }
    else {
      fVar26 = fVar26 * 0.5;
    }
  }
  if (fVar26 <= 1.5) {
    fVar26 = 1.5;
  }
  if (10 < local_30 && fVar26 <= pfVar22[uVar9]) {
    if (*(float *)(param_1 + 0x30) < pfVar22[uVar9]) goto LAB_0008b7ca;
    local_2c = local_2c | uVar14 >> 0x1f;
  }
  else if (-1 < (int)uVar14) goto LAB_0008b75a;
  if (local_2c != 0) {
LAB_0008b7ca:
    if (*(uint *)(param_1 + 0x18) != uVar9) {
      pfVar22 = (float *)(*(int *)(param_1 + 0x2c) + uVar9 * 4);
      fVar26 = *pfVar22;
      pfVar15 = (float *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24) * 4);
      if (250.0 < fVar26) {
        fVar26 = 250.0;
      }
      *(float *)(param_1 + 0x30) = fVar26;
      fVar26 = *pfVar22;
      if (fVar26 < *pfVar15) {
        *pfVar15 = fVar26;
      }
    }
    *(uint *)(param_1 + 0x18) = uVar9;
    if (iVar21 < iVar7) {
      *(int *)(param_1 + 0x14) = iVar21;
    }
    *(uint *)(param_1 + 0x24) = uVar9;
    return uVar9;
  }
LAB_0008b75a:
  return *(uint *)(param_1 + 0x18);
}
