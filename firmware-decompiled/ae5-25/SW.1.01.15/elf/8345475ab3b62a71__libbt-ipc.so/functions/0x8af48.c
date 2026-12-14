// 功能：处理定点近/远频谱的延迟估计：量化二元谱、维护延迟直方图并做鲁棒验证后返回延迟值。
// 名称：WebRtc_DelayEstimatorProcessFix
// 地址：0x8af48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_DelayEstimatorProcessFix(void*, unsigned short*, int, int) */

uint WebRtc_DelayEstimatorProcessFix(void *param_1,ushort *param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  undefined1 (*pauVar18) [16];
  int iVar19;
  undefined1 (*pauVar20) [16];
  int iVar21;
  uint uVar22;
  int iVar23;
  float *pfVar24;
  bool bVar25;
  bool bVar26;
  uint in_fpscr;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  int iStackY_30;
  uint uStackY_2c;

  if (param_2 == (ushort *)0x0 || param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  bVar25 = param_4 == 0xf;
  if (param_4 < 0x10) {
    bVar25 = *(int *)((int)param_1 + 8) == param_3;
  }
  if (!bVar25) {
    return 0xffffffff;
  }
  uVar5 = FUN_0008ac38(param_2,*(undefined4 *)param_1,param_4,(int)param_1 + 4,param_4);
  piVar6 = *(int **)((int)param_1 + 0xc);
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x1aa,"int WebRtc_ProcessBinarySpectrum(BinaryDelayEstimator*, uint32_t)");
  }
  if (1 < piVar6[3]) {
    memmove((void *)(piVar6[2] + 4),(void *)piVar6[2],(piVar6[3] + -1) * 4);
    puVar10 = (uint *)piVar6[2];
    *puVar10 = uVar5;
    uVar5 = puVar10[piVar6[3] + 0x3fffffff];
  }
  piVar8 = (int *)piVar6[0xd];
  puVar7 = (undefined8 *)piVar6[1];
  pauVar18 = (undefined1 (*) [16])piVar8[1];
  uVar16 = piVar8[2];
  if ((int)uVar16 < 1) {
LAB_0008bb4a:
    iVar14 = piVar6[7];
    iVar19 = -0x4000;
    iVar23 = 0x4000;
    uVar5 = 0xffffffff;
    iVar9 = piVar6[5] + 1;
    piVar6[5] = iVar9;
    uVar11 = uVar16;
joined_r0x0008bb6a:
    if (iVar14 == 0) goto LAB_0008b75a;
    uStackY_2c = 0;
  }
  else {
    uVar11 = (int)pauVar18 + (0xf - (int)puVar7);
    bVar26 = 0x1d < uVar11;
    bVar25 = uVar11 == 0x1e;
    if (0x1e < uVar11) {
      bVar26 = 1 < uVar16 - 1;
      bVar25 = uVar16 - 1 == 2;
    }
    if (!bVar26 || bVar25) {
      puVar10 = (uint *)((int)puVar7 + -4);
      pauVar20 = pauVar18;
      do {
        puVar4 = *pauVar20;
        uVar11 = *(uint *)*pauVar20 ^ uVar5;
        uVar11 = uVar11 - ((uVar11 >> 2 & 0x49249249) + (uVar11 >> 1 & 0xdb6db6db));
        uVar11 = uVar11 + (uVar11 >> 3) & 0xc71c71c7;
        uVar11 = uVar11 + (uVar11 >> 6);
        puVar10 = puVar10 + 1;
        *puVar10 = uVar11 + (uVar11 >> 0xc) + (uVar11 >> 0x18) & 0x3f;
        pauVar20 = (undefined1 (*) [16])(puVar4 + 4);
      } while ((undefined1 (*) [16])(*pauVar18 + uVar16 * 4) != (undefined1 (*) [16])(puVar4 + 4));
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x3f0000003f;
      auVar2._8_8_ = CONCAT44(uVar5,uVar5);
      auVar2._0_8_ = CONCAT44(uVar5,uVar5);
      puVar12 = puVar7;
      pauVar20 = pauVar18;
      do {
        auVar32 = *pauVar20;
        pauVar20 = pauVar20 + 1;
        auVar32 = auVar32 ^ auVar2;
        auVar33 = VectorUnsignedFixedToFloat(auVar32,2);
        auVar36 = VectorUnsignedFixedToFloat(auVar32,1);
        auVar35._8_8_ = 0x4924924949249249;
        auVar35._0_8_ = 0x4924924949249249;
        auVar34._8_8_ = 0xdb6db6dbdb6db6db;
        auVar34._0_8_ = 0xdb6db6dbdb6db6db;
        auVar34 = VectorAdd(auVar33 & auVar35,auVar36 & auVar34,4);
        auVar32 = VectorSub(auVar32,auVar34,4);
        auVar34 = VectorUnsignedFixedToFloat(auVar32,3);
        auVar34 = VectorAdd(auVar34,auVar32,4);
        auVar32._8_8_ = 0xc71c71c7c71c71c7;
        auVar32._0_8_ = 0xc71c71c7c71c71c7;
        auVar35 = VectorUnsignedFixedToFloat(auVar34 & auVar32,6);
        auVar34 = VectorAdd(auVar35,auVar34 & auVar32,4);
        auVar32 = VectorUnsignedFixedToFloat(auVar34,0x18);
        auVar35 = VectorUnsignedFixedToFloat(auVar34,0xc);
        auVar32 = VectorAdd(auVar32,auVar35,4);
        auVar32 = VectorAdd(auVar32,auVar34,4);
        auVar32 = auVar32 & *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        *puVar12 = auVar32._0_8_;
        puVar12[1] = auVar32._8_8_;
        puVar12 = puVar12 + 2;
      } while (puVar7 + (uVar16 >> 2) * 2 != puVar12);
      uVar11 = uVar16 & 0xfffffffc;
      if ((uVar16 & 3) != 0) {
        uVar13 = *(uint *)(*pauVar18 + uVar11 * 4) ^ uVar5;
        uVar13 = uVar13 - ((uVar13 >> 2 & 0x49249249) + (uVar13 >> 1 & 0xdb6db6db));
        uVar13 = uVar13 + (uVar13 >> 3) & 0xc71c71c7;
        uVar13 = uVar13 + (uVar13 >> 6);
        *(uint *)((int)puVar7 + uVar11 * 4) = uVar13 + (uVar13 >> 0x18) + (uVar13 >> 0xc) & 0x3f;
        if ((int)(uVar11 + 1) < (int)uVar16) {
          iVar23 = uVar11 * 4 + 4;
          uVar13 = *(uint *)(*pauVar18 + iVar23) ^ uVar5;
          uVar13 = uVar13 - ((uVar13 >> 2 & 0x49249249) + (uVar13 >> 1 & 0xdb6db6db));
          uVar13 = uVar13 + (uVar13 >> 3) & 0xc71c71c7;
          uVar13 = uVar13 + (uVar13 >> 6);
          *(uint *)((int)puVar7 + iVar23) = uVar13 + (uVar13 >> 0xc) + (uVar13 >> 0x18) & 0x3f;
          if ((int)(uVar11 + 2) < (int)uVar16) {
            iVar23 = uVar11 * 4 + 8;
            uVar5 = uVar5 ^ *(uint *)(*pauVar18 + iVar23);
            uVar5 = uVar5 - ((uVar5 >> 2 & 0x49249249) + (uVar5 >> 1 & 0xdb6db6db));
            uVar5 = uVar5 + (uVar5 >> 3) & 0xc71c71c7;
            uVar5 = uVar5 + (uVar5 >> 6);
            *(uint *)((int)puVar7 + iVar23) = uVar5 + (uVar5 >> 0xc) + (uVar5 >> 0x18) & 0x3f;
          }
        }
      }
    }
    uVar16 = piVar8[2];
    if ((int)uVar16 < 1) goto LAB_0008bb4a;
    iVar23 = *piVar8;
    iVar19 = 0;
    do {
      while( true ) {
        iVar9 = *(int *)(iVar23 + iVar19 * 4);
        iVar14 = iVar19 * 4;
        if (iVar9 < 1) break;
        iVar23 = iVar19 * 4;
        iVar19 = iVar19 + 1;
        WebRtc_MeanEstimatorFix
                  (*(int *)((int)puVar7 + iVar23) << 9,0xd - (iVar9 * 3 >> 4),
                   (int *)(iVar14 + *piVar6));
        uVar16 = ((int *)piVar6[0xd])[2];
        if ((int)uVar16 <= iVar19) goto LAB_0008b6f6;
        iVar23 = *(int *)piVar6[0xd];
        puVar7 = (undefined8 *)piVar6[1];
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < (int)uVar16);
LAB_0008b6f6:
    if ((int)uVar16 < 1) goto LAB_0008bb4a;
    iVar19 = 0;
    uVar11 = 0;
    iVar23 = 0x4000;
    piVar8 = (int *)(*piVar6 + -4);
    uVar5 = 0xffffffff;
    do {
      piVar8 = piVar8 + 1;
      iVar9 = *piVar8;
      if (iVar9 < iVar23) {
        uVar5 = uVar11;
        iVar23 = iVar9;
      }
      else {
      }
      uVar11 = uVar11 + 1;
      if (iVar19 < iVar9) {
        iVar19 = iVar9;
      }
    } while (uVar16 != uVar11);
    iVar14 = piVar6[4];
    iVar19 = iVar19 - iVar23;
    bVar26 = SBORROW4(iVar19,0xb00);
    iVar9 = iVar19 + -0xb00;
    bVar25 = iVar19 == 0xb00;
    if (0xb00 < iVar19) {
      bVar26 = SBORROW4(iVar14,0x2200);
      iVar9 = iVar14 + -0x2200;
      bVar25 = iVar14 == 0x2200;
    }
    if (bVar25 || iVar9 < 0 != bVar26) {
      iVar9 = piVar6[5] + 1;
      piVar6[5] = iVar9;
      if (0x400 < iVar19) goto LAB_0008b7b6;
LAB_0008b750:
      iVar14 = piVar6[7];
      goto joined_r0x0008bb6a;
    }
    iVar21 = iVar23 + 0x400;
    iVar9 = piVar6[5] + 1;
    piVar6[5] = iVar9;
    if (iVar21 < 0x2200) {
      iVar21 = 0x2200;
    }
    if (iVar21 < iVar14) {
      piVar6[4] = iVar21;
      iVar14 = iVar21;
    }
LAB_0008b7b6:
    if (iVar14 < iVar9) {
      iVar14 = iVar9;
    }
    if (iVar14 <= iVar23) goto LAB_0008b750;
    if (piVar6[7] == 0) goto LAB_0008b7ca;
    uStackY_2c = 1;
  }
  uVar16 = piVar6[6];
  if ((int)uVar5 < (int)uVar16) {
    iVar14 = 10;
  }
  else {
    iVar14 = 1000;
  }
  fVar27 = (float)VectorSignedFixedToFloat(iVar19,0x20,0xe);
  pfVar24 = (float *)piVar6[0xb];
  if (piVar6[8] == uVar5) {
    fVar29 = pfVar24[uVar5];
    iStackY_30 = piVar6[10] + 1;
    piVar6[10] = iStackY_30;
    fVar29 = fVar27 + fVar29;
    uVar13 = in_fpscr & 0xfffffff | (uint)(fVar29 < 3000.0) << 0x1f |
             (uint)(fVar29 == 3000.0) << 0x1e;
    bVar3 = (byte)(uVar13 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && (bool)(bVar3 >> 7) == NAN(fVar29)) {
      fVar29 = 3000.0;
    }
    pfVar24[uVar5] = fVar29;
    fVar29 = fVar27;
    if (iStackY_30 < iVar14) goto LAB_0008b8be;
  }
  else {
    pfVar17 = pfVar24 + uVar5;
    piVar6[8] = uVar5;
    piVar6[10] = 1;
    fVar29 = fVar27 + *pfVar17;
    uVar13 = in_fpscr & 0xfffffff | (uint)(fVar29 < 3000.0) << 0x1f |
             (uint)(fVar29 == 3000.0) << 0x1e;
    bVar3 = (byte)(uVar13 >> 0x18);
    if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(fVar29)) {
      *pfVar17 = fVar29;
      iStackY_30 = 1;
    }
    else {
      *pfVar17 = 3000.0;
      iStackY_30 = 1;
    }
LAB_0008b8be:
    fVar29 = (float)VectorSignedFixedToFloat(*(int *)(*piVar6 + piVar6[9] * 4) - iVar23,0x20,0xe);
  }
  if (0 < (int)uVar11) {
    uVar22 = uVar16 - 2;
    if ((int)uVar22 < 1) {
      uVar15 = 0;
    }
    else {
      if ((int)uVar11 <= (int)uVar22) {
        uVar22 = uVar11;
      }
      uVar15 = 0;
      pfVar17 = pfVar24;
      do {
        while( true ) {
          fVar28 = fVar27;
          if ((int)uVar15 < (int)(uVar5 - 2)) {
            fVar30 = *pfVar17;
          }
          else if ((int)(uVar5 + 1) < (int)uVar15) {
            fVar30 = *pfVar17;
          }
          else {
            fVar30 = *pfVar17;
            fVar28 = fVar27 * 0.0;
          }
          uVar15 = uVar15 + 1;
          fVar30 = fVar30 - (fVar29 * 0.0 + fVar28);
          uVar13 = uVar13 & 0xfffffff;
          if (fVar30 < 0.0) break;
          *pfVar17 = fVar30;
          pfVar17 = pfVar17 + 1;
          if ((int)uVar22 <= (int)uVar15) goto LAB_0008b92c;
        }
        *pfVar17 = 0.0;
        pfVar17 = pfVar17 + 1;
      } while ((int)uVar15 < (int)uVar22);
LAB_0008b92c:
      if ((int)uVar11 <= (int)uVar15) goto LAB_0008b986;
    }
    pfVar17 = pfVar24 + uVar15;
    do {
      while( true ) {
        uVar22 = (uint)((int)uVar15 <= (int)(uVar16 + 1));
        if (uVar15 == uVar5) {
          uVar22 = 0;
        }
        fVar28 = (float)VectorSignedToFloat(uVar22,(byte)(uVar13 >> 0x16) & 3);
        if (((int)uVar15 < (int)(uVar5 - 2)) || ((int)(uVar5 + 1) < (int)uVar15)) {
          fVar31 = *pfVar17;
          fVar30 = fVar27;
          if (uVar22 != 0) {
            fVar30 = fVar27 * 0.0;
          }
        }
        else {
          fVar31 = *pfVar17;
          fVar30 = fVar27 * 0.0;
        }
        uVar15 = uVar15 + 1;
        fVar31 = fVar31 - (fVar30 + fVar29 * fVar28);
        uVar13 = uVar13 & 0xfffffff;
        if (fVar31 < 0.0) break;
        *pfVar17 = fVar31;
        pfVar17 = pfVar17 + 1;
        if ((int)uVar11 <= (int)uVar15) goto LAB_0008b986;
      }
      *pfVar17 = 0.0;
      pfVar17 = pfVar17 + 1;
    } while ((int)uVar15 < (int)uVar11);
  }
LAB_0008b986:
  iVar19 = uVar5 - uVar16;
  fVar27 = pfVar24[piVar6[9]];
  if (iVar19 < 0x20) {
    if (iVar19 < 0) {
      fVar29 = (float)VectorSignedToFloat(iVar19,(byte)(uVar13 >> 0x16) & 3);
      fVar29 = -fVar29 * 0.05 + 0.25;
      if (fVar29 <= 1.0) goto LAB_0008bb00;
    }
  }
  else {
    fVar29 = (float)VectorSignedToFloat(iVar19 + -0x20,(byte)(uVar13 >> 0x16) & 3);
    fVar29 = -fVar29 * 0.05 + 1.0;
    if (0.5 < fVar29) {
LAB_0008bb00:
      fVar27 = fVar27 * fVar29;
    }
    else {
      fVar27 = fVar27 * 0.5;
    }
  }
  if (fVar27 <= 1.5) {
    fVar27 = 1.5;
  }
  if (10 < iStackY_30 && fVar27 <= pfVar24[uVar5]) {
    if ((float)piVar6[0xc] < pfVar24[uVar5]) goto LAB_0008b7ca;
    uStackY_2c = uStackY_2c | uVar16 >> 0x1f;
  }
  else if (-1 < (int)uVar16) goto LAB_0008b75a;
  if (uStackY_2c != 0) {
LAB_0008b7ca:
    if (piVar6[6] != uVar5) {
      pfVar24 = (float *)(piVar6[0xb] + uVar5 * 4);
      fVar27 = *pfVar24;
      pfVar17 = (float *)(piVar6[0xb] + piVar6[9] * 4);
      if (250.0 < fVar27) {
        fVar27 = 250.0;
      }
      piVar6[0xc] = (int)fVar27;
      fVar27 = *pfVar24;
      if (fVar27 < *pfVar17) {
        *pfVar17 = fVar27;
      }
    }
    piVar6[6] = uVar5;
    if (iVar23 < iVar9) {
      piVar6[5] = iVar23;
    }
    piVar6[9] = uVar5;
    return uVar5;
  }
LAB_0008b75a:
  return piVar6[6];
}
