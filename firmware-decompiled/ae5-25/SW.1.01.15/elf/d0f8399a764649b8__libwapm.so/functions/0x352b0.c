// 功能：实现 WebRtcNs_ProcessCore：解析输入并执行相应处理流程；调用 VectorSignedToFloat、memcpy、memset、WebRtc_rdft、ABS，操作全局量 LAB_00035c0a，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNs_ProcessCore
// 地址：0x352b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_ProcessCore(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  size_t sVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  char cVar20;
  byte bVar21;
  bool bVar22;
  byte bVar23;
  uint in_fpscr;
  uint uVar24;
  double dVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float extraout_s14;
  float extraout_s14_00;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float extraout_s15;
  float fVar38;
  undefined8 uVar39;
  int local_1fac;
  int local_1fa8;
  float *local_1fa4;
  float *local_1fa0;
  int local_1f90;
  float *local_1f8c;
  float *local_1f84;
  float afStack_1f70 [130];
  float local_1d68 [129];
  float local_1b64 [129];
  float local_1960 [129];
  float local_175c [129];
  float local_1558 [129];
  float local_1354 [129];
  float local_1150 [129];
  float local_f4c [129];
  undefined4 local_d48 [160];
  float local_ac8 [160];
  float local_848 [256];
  float local_448 [257];

  if (param_1[0x3e9] != 1) {
    return 0xffffffff;
  }
  if (*param_1 == 32000) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
    local_1f90 = param_1[6];
    if (local_1f90 < 0) {
      local_1f90 = local_1f90 + 3;
    }
    local_1f90 = local_1f90 >> 2;
    bVar1 = true;
  }
  else {
    bVar1 = false;
    local_1f90 = 1;
  }
  iVar10 = param_1[0x8fa];
  puVar16 = local_d48;
  iVar3 = param_1[2];
  iVar11 = 0;
  puVar8 = puVar16;
  while (iVar11 < iVar3) {
    iVar6 = iVar11 * 2;
    iVar11 = iVar11 + 1;
    uVar33 = VectorSignedToFloat((int)*(short *)(param_2 + iVar6),(byte)(in_fpscr >> 0x16) & 3);
    *puVar8 = uVar33;
    puVar8 = puVar8 + 1;
  }
  sVar14 = (param_1[5] - iVar3) * 4;
  pvVar4 = memcpy(param_1 + 9,param_1 + 9 + iVar3,sVar14);
  memcpy((void *)((int)pvVar4 + sVar14),local_d48,iVar3 << 2);
  if (bVar1) {
    iVar3 = param_1[2];
    iVar11 = 0;
    while (iVar11 < iVar3) {
      iVar6 = iVar11 * 2;
      iVar11 = iVar11 + 1;
      uVar33 = VectorSignedToFloat((int)*(short *)(param_3 + iVar6),(byte)(in_fpscr >> 0x16) & 3);
      *puVar16 = uVar33;
      puVar16 = puVar16 + 1;
    }
    sVar14 = (param_1[5] - iVar3) * 4;
    pvVar4 = memcpy(param_1 + 0x17e4,param_1 + 0x17e4 + iVar3,sVar14);
    memcpy((void *)((int)pvVar4 + sVar14),local_d48,iVar3 << 2);
  }
  iVar3 = param_1[4];
  if (iVar3 == 0) {
    fVar30 = 0.0;
    local_1fa4 = local_848;
    iVar11 = param_1[5];
    pfVar7 = (float *)(param_1 + 9);
    pfVar5 = local_1fa4;
    for (iVar3 = 0; iVar3 < iVar11; iVar3 = iVar3 + 1) {
      fVar31 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar31 = fVar31 * *(float *)(param_1[8] + iVar3 * 4);
      fVar30 = fVar30 + fVar31 * fVar31;
      *pfVar5 = fVar31;
      pfVar5 = pfVar5 + 1;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar30 == 0.0) {
      iVar10 = param_1[3];
      iVar3 = param_1[1];
      pfVar12 = local_ac8;
      iVar6 = iVar3 + iVar10;
      pfVar5 = (float *)(param_1 + iVar10 + 0x109);
      pfVar7 = pfVar12;
      for (; iVar10 < iVar6; iVar10 = iVar10 + 1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      sVar14 = (iVar11 - iVar3) * 4;
      pvVar4 = memcpy(param_1 + 0x109,param_1 + 0x109 + iVar3,sVar14);
      memset((void *)((int)pvVar4 + sVar14),0,iVar3 << 2);
      iVar10 = param_1[2];
      iVar3 = param_1[1] - iVar10;
      param_1[4] = iVar3;
      if (iVar10 < param_1[1]) {
        pfVar5 = (float *)(param_1 + 0x209);
        pfVar7 = pfVar12 + iVar10;
        for (iVar11 = 0; iVar11 < iVar3; iVar11 = iVar11 + 1) {
          *pfVar5 = *pfVar7;
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + 1;
        }
      }
      for (iVar3 = 0; iVar3 < iVar10; iVar3 = iVar3 + 1) {
        fVar30 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        if (fVar30 < -32768.0) {
          fVar30 = -32768.0;
        }
        else if (32767.0 < fVar30) {
          fVar30 = 32767.0;
        }
        *(short *)(param_4 + iVar3 * 2) = (short)(int)fVar30;
      }
      if (!bVar1) {
        return 0;
      }
      pfVar5 = (float *)(param_1 + 0x17e4);
      for (local_1fac = 0; local_1fac < iVar10; local_1fac = local_1fac + 1) {
        fVar30 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        if (fVar30 < -32768.0) {
          fVar30 = -32768.0;
        }
        else if (32767.0 < fVar30) {
          fVar30 = 32767.0;
        }
        *(short *)(param_5 + local_1fac * 2) = (short)(int)fVar30;
      }
      return 0;
    }
    param_1[0x8f9] = param_1[0x8f9] + 1;
    local_1f84 = afStack_1f70 + 1;
    WebRtc_rdft(iVar11,1,local_848,param_1 + 0x7f9,param_1 + 0x879);
    iVar11 = param_1[6];
    iVar3 = iVar11 + -1;
    local_448[0] = local_848[0];
    local_f4c[0] = 0.0;
    local_f4c[iVar3] = 0.0;
    local_448[iVar3] = local_848[1];
    afStack_1f70[1] = ABS(local_848[0]) + 1.0;
    fVar31 = ABS(local_848[1]) + 1.0;
    local_1f84[iVar3] = fVar31;
    fVar37 = local_848[1] * local_848[1] + local_448[0] * local_448[0];
    fVar32 = fVar31 + afStack_1f70[1];
    if (param_1[0x8f9] < 0x32) {
      param_1[0xb14] = (int)((float)param_1[0xb14] + afStack_1f70[1]);
      param_1[iVar11 + 0xb13] = (int)((float)param_1[iVar11 + 0xb13] + fVar31);
      fVar31 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      dVar26 = log((double)fVar31);
      fVar38 = (float)dVar26;
      dVar26 = log((double)afStack_1f70[param_1[6]]);
      uVar39 = CONCAT44(fVar38 * (float)dVar26,(float)dVar26);
      fVar31 = fVar38 * fVar38;
    }
    else {
      fVar38 = 0.0;
      uVar39 = 0;
      fVar31 = fVar38;
    }
    pfVar7 = (float *)(param_1 + 0xb15);
    iVar3 = 1;
    pfVar5 = local_1fa4;
    while( true ) {
      fVar27 = (float)uVar39;
      fVar29 = (float)((ulonglong)uVar39 >> 0x20);
      if (param_1[6] + -1 <= iVar3) break;
      fVar34 = pfVar5[3];
      fVar36 = pfVar5[2];
      local_448[iVar3] = fVar36;
      local_f4c[iVar3] = fVar34;
      fVar36 = fVar34 * fVar34 + fVar36 * fVar36;
      fVar37 = fVar37 + fVar36;
      fVar36 = sqrtf(fVar36);
      iVar11 = param_1[0x8f9];
      fVar36 = fVar36 + 1.0;
      fVar32 = fVar32 + fVar36;
      local_1f84[iVar3] = fVar36;
      if ((iVar11 < 0x32) && (*pfVar7 = *pfVar7 + fVar36, 4 < iVar3)) {
        fVar36 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar26 = log((double)fVar36);
        fVar36 = (float)dVar26;
        dVar26 = log((double)local_1f84[iVar3]);
        fVar31 = fVar31 + fVar36 * fVar36;
        fVar38 = fVar38 + fVar36;
        uVar39 = CONCAT44(fVar29 + fVar36 * (float)dVar26,fVar27 + (float)dVar26);
      }
      iVar3 = iVar3 + 1;
      pfVar5 = pfVar5 + 2;
      pfVar7 = pfVar7 + 1;
    }
    pfVar5 = local_1d68;
    fVar34 = (float)VectorSignedToFloat(param_1[6],(byte)(in_fpscr >> 0x16) & 3);
    param_1[0xb11] = (int)(fVar37 / fVar34);
    param_1[0xb12] = (int)fVar32;
    WebRtcNs_ComputeSpectralFlatness(param_1,local_1f84);
    WebRtcNs_NoiseEstimation(param_1,local_1f84,pfVar5);
    fVar36 = extraout_s14;
    if (param_1[0x8f9] < 0x32) {
      fVar36 = (float)VectorSignedToFloat(param_1[6],(byte)(in_fpscr >> 0x16) & 3);
      fVar35 = (float)param_1[0xb13] + (fVar32 / fVar36) * (float)param_1[0x7f6];
      fVar36 = (float)VectorSignedToFloat(param_1[6] + -5,(byte)(in_fpscr >> 0x16) & 3);
      param_1[0xb13] = (int)fVar35;
      fVar32 = fVar36 * fVar31 - fVar38 * fVar38;
      fVar28 = (fVar31 * fVar27 - fVar38 * fVar29) / fVar32;
      fVar31 = (float)param_1[0xb95];
      uVar24 = in_fpscr & 0xfffffff;
      if (fVar28 < 0.0) {
        fVar28 = 0.0;
      }
      fVar32 = (fVar38 * fVar27 - fVar36 * fVar29) / fVar32;
      param_1[0xb95] = (int)(fVar28 + fVar31);
      if (fVar32 < 0.0) {
        fVar32 = 0.0;
      }
      else {
        uVar24 = uVar24 | (uint)(fVar32 < 1.0) << 0x1f | (uint)(fVar32 == 1.0) << 0x1e;
        bVar23 = (byte)(uVar24 >> 0x18);
        if (!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar32)) {
          fVar32 = 1.0;
        }
      }
      pfVar7 = (float *)(param_1 + 0xb96);
      fVar36 = *pfVar7;
      in_fpscr = uVar24 & 0xfffffff;
      *pfVar7 = fVar32 + fVar36;
      if (fVar32 + fVar36 == 0.0) {
        fVar32 = 0.0;
        fVar31 = fVar32;
      }
      else {
        fVar32 = (float)VectorSignedToFloat(param_1[0x8f9] + 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar26 = exp((double)((fVar28 + fVar31) / fVar32));
        fVar31 = (float)VectorSignedToFloat(param_1[0x8f9] + 1,(byte)(in_fpscr >> 0x16) & 3);
        fVar32 = *pfVar7 / fVar31;
        dVar25 = pow(5.0,(double)fVar32);
        fVar35 = (float)((double)(fVar31 * (float)dVar26) / dVar25);
        fVar36 = extraout_s14_00;
        fVar31 = fVar31 * (float)dVar26;
      }
      pfVar12 = (float *)(param_1 + 0xb14);
      iVar3 = 0;
      while (iVar3 < param_1[6]) {
        fVar38 = *pfVar7;
        uVar24 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f | (uint)(fVar38 == 0.0) << 0x1e
        ;
        in_fpscr = uVar24 | (uint)NAN(fVar38) << 0x1c;
        bVar23 = (byte)(uVar24 >> 0x18);
        if ((!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (4 < iVar3)) {
          fVar38 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
          dVar26 = pow((double)fVar38,(double)fVar32);
          fVar35 = (float)((double)fVar31 / dVar26);
        }
        fVar27 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        pfVar9 = local_1960 + iVar3;
        iVar3 = iVar3 + 1;
        fVar38 = *pfVar5;
        *pfVar9 = (fVar27 - fVar35 * (float)param_1[0x7f6]) / (fVar27 + 0.0001);
        iVar11 = param_1[0x8f9];
        fVar29 = (float)VectorSignedToFloat(0x32 - iVar11,(byte)(in_fpscr >> 0x16) & 3);
        fVar27 = (float)VectorSignedToFloat(iVar11 + 1,(byte)(in_fpscr >> 0x16) & 3);
        fVar36 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        fVar36 = (fVar29 * fVar35) / fVar27 + fVar36 * fVar38;
        *pfVar5 = fVar36 / 50.0;
        pfVar5 = pfVar5 + 1;
      }
    }
    iVar3 = param_1[0x8f9];
    if (iVar3 < 200) {
      fVar31 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar36 = (float)VectorSignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar36 = (fVar37 / fVar34 + fVar31 * (float)param_1[0xa8e]) / fVar36;
      param_1[0xa8e] = (int)fVar36;
    }
    iVar11 = param_1[6];
    pfVar17 = (float *)(param_1 + 0x905);
    local_1fa0 = (float *)(param_1 + 0x775);
    local_1f8c = local_1150;
    iVar3 = 0;
    pfVar5 = pfVar17;
    pfVar7 = local_1558;
    pfVar12 = local_175c;
    pfVar9 = local_1fa0;
    pfVar15 = local_1d68;
    pfVar18 = local_1f8c;
    pfVar19 = local_1f84;
    while (iVar3 < iVar11) {
      iVar3 = iVar3 + 1;
      fVar32 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      *pfVar12 = 0.0;
      fVar31 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar37 = pfVar5[0x81];
      uVar24 = in_fpscr & 0xfffffff | (uint)(fVar32 < fVar31) << 0x1f |
               (uint)(fVar32 == fVar31) << 0x1e;
      in_fpscr = uVar24 | (uint)(NAN(fVar32) || NAN(fVar31)) << 0x1c;
      bVar23 = (byte)(uVar24 >> 0x18);
      bVar21 = bVar23 >> 7;
      bVar22 = (bool)(bVar23 >> 6 & 1);
      bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
      if (!bVar22 && bVar21 == bVar23) {
        fVar31 = fVar31 + 0.0001;
        fVar36 = fVar32 / fVar31;
      }
      fVar32 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      if (!bVar22 && bVar21 == bVar23) {
        fVar31 = fVar36 - 1.0;
      }
      fVar38 = *pfVar5;
      if (!bVar22 && bVar21 == bVar23) {
        *pfVar12 = fVar31;
      }
      fVar36 = *pfVar12;
      fVar32 = (fVar37 / (fVar38 + 0.0001)) * fVar32;
      *pfVar18 = fVar32;
      pfVar18 = pfVar18 + 1;
      *pfVar7 = fVar32 * 0.98 + fVar36 * 0.01999998;
      pfVar7 = pfVar7 + 1;
      pfVar5 = pfVar5 + 1;
      pfVar12 = pfVar12 + 1;
    }
    WebRtcNs_ComputeSpectralDifference(param_1,local_1f84);
    if (0 < iVar10) {
      iVar3 = param_1[0x8fd];
      param_1[0x8fd] = iVar3 + -1;
      if (0 < iVar3 + -1) {
        WebRtcNs_FeatureParameterExtraction(param_1,0);
      }
      if (param_1[0x8fd] == 0) {
        WebRtcNs_FeatureParameterExtraction(param_1,1);
        param_1[0x8fd] = param_1[0x8fb];
        if (iVar10 == 1) {
          param_1[0x8fa] = 0;
        }
        else {
          fVar31 = (float)VectorSignedToFloat(param_1[0x8fb],(byte)(in_fpscr >> 0x16) & 3);
          param_1[0xa8e] = (int)(((float)param_1[0xa8f] / fVar31 + (float)param_1[0xa8e]) * 0.5);
          param_1[0xa8f] = 0;
        }
      }
    }
    pfVar15 = local_1354;
    WebRtcNs_SpeechNoiseProb(param_1,pfVar15,local_1558,local_175c);
    pfVar9 = (float *)(param_1 + 0xa90);
    iVar3 = param_1[6];
    pfVar5 = local_1d68;
    pfVar7 = pfVar17;
    pfVar12 = local_1f84;
    fVar31 = 0.9;
    for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
      fVar27 = *pfVar15;
      pfVar15 = pfVar15 + 1;
      fVar36 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar37 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar38 = fVar36 * fVar27 + (1.0 - fVar27) * fVar37;
      fVar32 = 1.0 - fVar31;
      in_fpscr = in_fpscr & 0xfffffff;
      bVar23 = (byte)(((uint)(fVar27 == 0.2) << 0x1e) >> 0x18);
      fVar29 = fVar36 * fVar31 + fVar32 * fVar38;
      cVar20 = -((char)((byte)(in_fpscr >> 0x18) | (byte)(((uint)(fVar27 < 0.2) << 0x1f) >> 0x18) |
                       bVar23) >> 7);
      if (cVar20 != '\0') {
        fVar32 = *pfVar9 + (fVar37 - *pfVar9) * 0.05;
      }
      if ((bool)(bVar23 >> 6) || (bool)cVar20 != NAN(fVar27)) {
        fVar37 = 0.9;
      }
      else {
        fVar37 = 0.99;
      }
      if (cVar20 != '\0') {
        *pfVar9 = fVar32;
      }
      if (fVar37 == fVar31) {
LAB_00035c0a:
        *pfVar5 = fVar29;
      }
      else {
        fVar31 = fVar36 * fVar37 + (1.0 - fVar37) * fVar38;
        uVar24 = in_fpscr | (uint)(fVar31 < fVar29) << 0x1f | (uint)(fVar31 == fVar29) << 0x1e;
        in_fpscr = uVar24 | (uint)(NAN(fVar31) || NAN(fVar29)) << 0x1c;
        bVar23 = (byte)(uVar24 >> 0x18);
        if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
        goto LAB_00035c0a;
        *pfVar5 = fVar31;
      }
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
      fVar31 = fVar37;
    }
    pfVar9 = local_1b64;
    iVar10 = 0;
    pfVar5 = pfVar9;
    pfVar7 = local_1d68;
    pfVar12 = local_1f84;
    while (iVar10 < iVar3) {
      fVar37 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      iVar10 = iVar10 + 1;
      fVar31 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      uVar24 = in_fpscr & 0xfffffff | (uint)(fVar31 < fVar37) << 0x1f |
               (uint)(fVar31 == fVar37) << 0x1e;
      in_fpscr = uVar24 | (uint)(NAN(fVar31) || NAN(fVar37)) << 0x1c;
      bVar23 = (byte)(uVar24 >> 0x18);
      bVar21 = bVar23 >> 7;
      bVar22 = (bool)(bVar23 >> 6 & 1);
      bVar23 = (byte)(in_fpscr >> 0x1c) & 1;
      if (bVar22 || bVar21 != bVar23) {
        fVar31 = 0.0;
      }
      else {
        fVar31 = fVar31 / (fVar37 + 0.0001);
      }
      fVar37 = *local_1f8c;
      local_1f8c = local_1f8c + 1;
      if (!bVar22 && bVar21 == bVar23) {
        fVar31 = fVar31 - 1.0;
      }
      fVar31 = fVar31 * 0.01999998 + fVar37 * 0.98;
      *pfVar5 = fVar31 / (fVar31 + (float)param_1[0x7f6]);
      pfVar5 = pfVar5 + 1;
    }
    pfVar12 = local_448;
    pfVar15 = local_f4c;
    pfVar7 = local_1960;
    pfVar5 = pfVar12;
    for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
      iVar11 = param_1[0x8f9];
      fVar31 = (float)param_1[0x7f7];
      uVar24 = in_fpscr & 0xfffffff;
      if (*pfVar9 < fVar31) {
        *pfVar9 = fVar31;
      }
      fVar37 = *pfVar9;
      uVar2 = uVar24 | (uint)(fVar37 < 1.0) << 0x1f | (uint)(fVar37 == 1.0) << 0x1e;
      in_fpscr = uVar2 | (uint)NAN(fVar37) << 0x1c;
      bVar23 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        *pfVar9 = 1.0;
      }
      if (iVar11 < 0x32) {
        fVar37 = *pfVar9;
        if (*pfVar7 < fVar31) {
          *pfVar7 = fVar31;
        }
        fVar31 = *pfVar7;
        uVar24 = uVar24 | (uint)(fVar31 < 1.0) << 0x1f | (uint)(fVar31 == 1.0) << 0x1e;
        in_fpscr = uVar24 | (uint)NAN(fVar31) << 0x1c;
        fVar31 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        bVar23 = (byte)(uVar24 >> 0x18);
        if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          *pfVar7 = 1.0;
        }
        fVar32 = *pfVar7;
        fVar38 = (float)VectorSignedToFloat(0x32 - iVar11,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar7 = fVar38 * fVar32;
        *pfVar9 = (fVar38 * fVar32 + fVar31 * fVar37) / 50.0;
      }
      pfVar7 = pfVar7 + 1;
      fVar37 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar31 = *pfVar5;
      *local_1fa0 = fVar37;
      local_1fa0 = local_1fa0 + 1;
      *pfVar5 = fVar37 * fVar31;
      pfVar5 = pfVar5 + 1;
      *pfVar15 = fVar37 * *pfVar15;
      pfVar15 = pfVar15 + 1;
    }
    pfVar5 = local_1d68;
    for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
      *pfVar17 = *pfVar5;
      pfVar17[0x81] = *local_1f84;
      pfVar17 = pfVar17 + 1;
      pfVar5 = pfVar5 + 1;
      local_1f84 = local_1f84 + 1;
    }
    pfVar5 = local_f4c;
    local_848[0] = local_448[0];
    pfVar7 = local_448;
    local_848[1] = local_448[iVar3 + -1];
    local_1fa8 = 1;
    pfVar9 = local_1fa4;
    while( true ) {
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
      if (iVar3 + -1 <= local_1fa8) break;
      pfVar9[2] = *pfVar7;
      pfVar9[3] = *pfVar5;
      local_1fa8 = local_1fa8 + 1;
      pfVar9 = pfVar9 + 2;
    }
    WebRtc_rdft(param_1[5],0xffffffff,local_848,param_1 + 0x7f9,param_1 + 0x879);
    iVar3 = param_1[5];
    iVar10 = 0;
    pfVar5 = pfVar12;
    while (iVar10 < iVar3) {
      iVar10 = iVar10 + 1;
      fVar31 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar37 = *local_1fa4;
      local_1fa4 = local_1fa4 + 1;
      *pfVar5 = (fVar37 + fVar37) / fVar31;
      pfVar5 = pfVar5 + 1;
    }
    if ((param_1[0x7f8] == 1) && (200 < param_1[0x8f9])) {
      fVar31 = 0.0;
      pfVar5 = pfVar12;
      for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
        fVar37 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        fVar31 = fVar31 + fVar37 * fVar37;
      }
      fVar30 = sqrtf(fVar31 / (fVar30 + 1.0));
      uVar24 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.5) << 0x1f | (uint)(fVar30 == 0.5) << 0x1e;
      bVar23 = (byte)(uVar24 >> 0x18);
      if ((bool)(bVar23 >> 6 & 1) || (bool)(bVar23 >> 7) != NAN(fVar30)) {
        fVar31 = 1.0;
      }
      else {
        fVar31 = (fVar30 - 0.5) * 1.3 + 1.0;
        fVar37 = fVar30 * fVar31;
        uVar24 = in_fpscr & 0xfffffff | (uint)(fVar37 < 1.0) << 0x1f | (uint)(fVar37 == 1.0) << 0x1e
        ;
        bVar23 = (byte)(uVar24 >> 0x18);
        if (!(bool)(bVar23 >> 6 & 1) && (bool)(bVar23 >> 7) == NAN(fVar37)) {
          fVar31 = 1.0 / fVar30;
        }
      }
      in_fpscr = uVar24 & 0xfffffff;
      if (0.5 <= fVar30) {
        fVar30 = 1.0;
      }
      else {
        fVar37 = (float)param_1[0x7f7];
        uVar24 = in_fpscr | (uint)(fVar37 < fVar30) << 0x1f;
        in_fpscr = uVar24 | (uint)(NAN(fVar37) || NAN(fVar30)) << 0x1c;
        if ((byte)(uVar24 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar30 = fVar37;
        }
        fVar30 = 1.0 - (0.5 - fVar30) * 0.3;
      }
      fVar30 = (float)param_1[0xa88] * fVar31 + (1.0 - (float)param_1[0xa88]) * fVar30;
    }
    else {
      fVar30 = 1.0;
    }
    pfVar7 = (float *)(param_1 + 0x109);
    iVar3 = param_1[5];
    pfVar5 = pfVar7;
    for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
      fVar31 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      *pfVar5 = *pfVar5 + fVar30 * *(float *)(param_1[8] + iVar10 * 4) * fVar31;
      pfVar5 = pfVar5 + 1;
    }
    iVar11 = param_1[3];
    iVar10 = param_1[1];
    iVar6 = iVar10 + iVar11;
    pfVar5 = (float *)(param_1 + iVar11 + 0x109);
    pfVar12 = local_ac8;
    for (; iVar11 < iVar6; iVar11 = iVar11 + 1) {
      *pfVar12 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar12 = pfVar12 + 1;
    }
    iVar3 = iVar3 - iVar10;
    memcpy(pfVar7,pfVar7 + iVar10,iVar3 * 4);
    memset(pfVar7 + iVar3,0,iVar10 << 2);
    iVar10 = param_1[2];
    iVar3 = param_1[1] - iVar10;
    param_1[4] = iVar3;
    if (iVar10 < param_1[1]) {
      pfVar5 = (float *)(param_1 + 0x209);
      pfVar7 = local_ac8 + iVar10;
      for (local_1fac = 0; local_1fac < iVar3; local_1fac = local_1fac + 1) {
        *pfVar5 = *pfVar7;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
    }
  }
  else {
    pfVar12 = (float *)(param_1 + 0x209);
    iVar10 = param_1[2];
    pfVar5 = pfVar12;
    pfVar7 = local_ac8;
    for (iVar11 = 0; iVar11 < iVar10; iVar11 = iVar11 + 1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    sVar14 = (iVar3 - iVar10) * 4;
    pvVar4 = memcpy(pfVar12,pfVar12 + iVar10,sVar14);
    memset((void *)((int)pvVar4 + sVar14),0,iVar10 << 2);
    param_1[4] = param_1[4] - param_1[2];
  }
  iVar10 = param_1[2];
  pfVar5 = local_ac8;
  for (iVar3 = 0; iVar3 < iVar10; iVar3 = iVar3 + 1) {
    fVar30 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar30 < -32768.0) {
      fVar30 = -32768.0;
    }
    else {
      uVar24 = in_fpscr | (uint)(fVar30 < 32767.0) << 0x1f | (uint)(fVar30 == 32767.0) << 0x1e;
      in_fpscr = uVar24 | (uint)NAN(fVar30) << 0x1c;
      bVar23 = (byte)(uVar24 >> 0x18);
      if (!(bool)(bVar23 >> 6 & 1) && bVar23 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar30 = 32767.0;
      }
    }
    *(short *)(param_4 + iVar3 * 2) = (short)(int)fVar30;
  }
  if (bVar1) {
    iVar11 = param_1[6];
    pfVar5 = local_1354;
    pfVar7 = (float *)(param_1 + 0x1763);
    for (iVar3 = 0; iVar3 < iVar11; iVar3 = iVar3 + 1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    if (param_1[0x8f9] < 0xc9) {
      fVar30 = 1.0;
    }
    else {
      fVar30 = 0.0;
      iVar13 = iVar11 - local_1f90;
      pfVar5 = (float *)(param_1 + iVar13 + 0x1762);
      iVar6 = iVar13 + -1;
      for (iVar3 = iVar6; iVar3 < iVar11 + -1; iVar3 = iVar3 + 1) {
        fVar31 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        fVar30 = fVar30 + fVar31;
      }
      pfVar5 = (float *)(param_1 + iVar13 + 0x774);
      fVar37 = (float)VectorSignedToFloat(local_1f90,(byte)(in_fpscr >> 0x16) & 3);
      fVar30 = fVar30 / fVar37;
      fVar31 = 0.0;
      for (; iVar6 < iVar11 + -1; iVar6 = iVar6 + 1) {
        fVar32 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        fVar31 = fVar31 + fVar32;
      }
      dVar26 = tanh((double)((fVar30 + fVar30) - 1.0));
      fVar32 = 0.5;
      bVar1 = fVar30 < 0.5;
      fVar30 = extraout_s15;
      if (!bVar1) {
        fVar30 = 0.75;
      }
      if (bVar1) {
        fVar30 = (fVar31 / fVar37) * 0.5;
      }
      if (!bVar1) {
        fVar30 = (fVar31 / fVar37) * fVar30;
        fVar32 = 0.25;
      }
      fVar30 = fVar30 + ((float)dVar26 + 1.0) * 0.5 * fVar32;
    }
    pfVar5 = (float *)(param_1 + 0x17e4);
    iVar3 = 0;
    if (fVar30 < (float)param_1[0x7f7]) {
      fVar30 = (float)param_1[0x7f7];
    }
    if (1.0 < fVar30) {
      fVar30 = 1.0;
    }
    for (; iVar3 < iVar10; iVar3 = iVar3 + 1) {
      fVar31 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      fVar31 = fVar31 * fVar30;
      if (fVar31 < -32768.0) {
        fVar31 = -32768.0;
      }
      else if (32767.0 < fVar31) {
        fVar31 = 32767.0;
      }
      *(short *)(param_5 + iVar3 * 2) = (short)(int)fVar31;
    }
  }
  return 0;
}
