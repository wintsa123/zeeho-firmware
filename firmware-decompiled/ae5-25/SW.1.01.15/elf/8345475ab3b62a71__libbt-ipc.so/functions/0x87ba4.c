// 功能：估计噪声功率谱：对每频点计算对数比并按语音存在概率平滑更新噪声估计，输出到 param_3。
// 名称：WebRtcNs_NoiseEstimation
// 地址：0x87ba4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcNs_NoiseEstimation(NSinst_t_*, float*, float*) */

void WebRtcNs_NoiseEstimation(NSinst_t_ *param_1,float *param_2,float *param_3)

{
  int iVar1;
  NSinst_t_ *pNVar2;
  float *pfVar3;
  NSinst_t_ *pNVar4;
  uint uVar5;
  uint uVar6;
  NSinst_t_ *pNVar7;
  float *pfVar8;
  int iVar9;
  NSinst_t_ *pNVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float local_23c [130];

  iVar1 = *(int *)(param_1 + 0x1dd0);
  uVar6 = *(uint *)(param_1 + 0x18);
  if (iVar1 < 200) {
    iVar1 = iVar1 + 1;
    *(int *)(param_1 + 0x1dd0) = iVar1;
  }
  if (0 < (int)uVar6) {
    pfVar3 = local_23c;
    iVar1 = 0;
    do {
      fVar12 = *param_2;
      param_2 = param_2 + 1;
      iVar1 = iVar1 + 1;
      fVar12 = logf(fVar12);
      uVar6 = *(uint *)(param_1 + 0x18);
      *pfVar3 = fVar12;
      pfVar3 = pfVar3 + 1;
    } while (iVar1 < (int)uVar6);
    iVar1 = *(int *)(param_1 + 0x1dd0);
  }
  iVar11 = 0;
  pNVar7 = param_1 + 0x1dc4;
  do {
    iVar13 = *(int *)pNVar7;
    iVar9 = iVar11 * uVar6;
    if (0 < (int)uVar6) {
      pNVar2 = param_1 + (iVar9 + 0x56d) * 4;
      pfVar3 = local_23c;
      fVar12 = (float)VectorSignedToFloat(iVar13 + 1,(byte)(in_fpscr >> 0x16) & 3);
      pNVar10 = param_1 + (iVar9 + 0x3ea) * 4;
      do {
        fVar14 = *(float *)pNVar10;
        pNVar4 = pNVar10 + 4;
        fVar16 = *(float *)pNVar2;
        in_fpscr = in_fpscr & 0xfffffff;
        fVar17 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        fVar15 = 40.0;
        if (1.0 < fVar14) {
          fVar15 = 40.0 / fVar14;
        }
        if (fVar17 <= fVar16) {
          fVar16 = fVar16 - (fVar15 * 0.75) / fVar12;
        }
        else {
          fVar16 = (fVar15 * 0.25) / fVar12 + fVar16;
        }
        *(float *)pNVar2 = fVar16;
        pNVar2 = pNVar2 + 4;
        if (ABS(fVar17 - fVar16) < 0.01) {
          fVar15 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)pNVar10 = (fVar14 * fVar15 + 50.0) / fVar12;
        }
        pNVar10 = pNVar4;
      } while (pNVar4 != param_1 + (uVar6 + iVar9) * 4 + 0xfa8);
    }
    if (iVar13 < 200) {
      iVar13 = iVar13 + 1;
    }
    else {
      iVar13 = 0;
      *(undefined4 *)pNVar7 = 0;
      if ((iVar1 < 200) || ((int)uVar6 < 1)) {
        iVar13 = 1;
      }
      else {
        pNVar2 = param_1 + 0x1bc0;
        pNVar10 = param_1 + (iVar9 + 0x56d) * 4;
        do {
          fVar12 = *(float *)pNVar10;
          pNVar10 = pNVar10 + 4;
          iVar13 = iVar13 + 1;
          fVar12 = expf(fVar12);
          uVar6 = *(uint *)(param_1 + 0x18);
          *(float *)pNVar2 = fVar12;
          pNVar2 = pNVar2 + 4;
        } while (iVar13 < (int)uVar6);
        iVar1 = *(int *)(param_1 + 0x1dd0);
        iVar13 = *(int *)pNVar7 + 1;
      }
    }
    iVar11 = iVar11 + 1;
    *(int *)pNVar7 = iVar13;
    pNVar7 = pNVar7 + 4;
  } while (iVar11 != 3);
  if (iVar1 < 200) {
    if ((int)uVar6 < 1) {
      return;
    }
    pNVar7 = param_1 + 0x1bc0;
    iVar1 = 0;
    pNVar10 = param_1 + (iVar9 + 0x56d) * 4;
    do {
      fVar12 = *(float *)pNVar10;
      pNVar10 = pNVar10 + 4;
      iVar1 = iVar1 + 1;
      fVar12 = expf(fVar12);
      uVar6 = *(uint *)(param_1 + 0x18);
      *(float *)pNVar7 = fVar12;
      pNVar7 = pNVar7 + 4;
    } while (iVar1 < (int)uVar6);
  }
  if (0 < (int)uVar6) {
    pNVar7 = param_1 + 0x1bc0;
    if (uVar6 - 1 < 8 || param_3 < param_1 + 0x1bd0 && pNVar7 < (NSinst_t_ *)(param_3 + 4)) {
      pfVar3 = param_3;
      do {
        pfVar8 = pfVar3 + 1;
        *pfVar3 = *(float *)pNVar7;
        pNVar7 = pNVar7 + 4;
        pfVar3 = pfVar8;
      } while (pfVar8 != param_3 + uVar6);
      return;
    }
    pfVar3 = param_3;
    do {
      uVar18 = *(undefined8 *)pNVar7;
      uVar19 = *(undefined8 *)(pNVar7 + 8);
      pNVar7 = pNVar7 + 0x10;
      *(undefined8 *)pfVar3 = uVar18;
      *(undefined8 *)(pfVar3 + 2) = uVar19;
      pfVar3 = pfVar3 + 4;
    } while (pfVar3 != param_3 + (uVar6 & 0xfffffffc));
    uVar5 = uVar6 & 0xfffffffc;
    if ((uVar6 & 3) != 0) {
      pfVar3 = param_3 + uVar5;
      *pfVar3 = *(float *)(param_1 + (uVar5 + 0x6f0) * 4);
      if (((int)(uVar5 + 1) < (int)uVar6) &&
         (pfVar3[1] = *(float *)(param_1 + (uVar5 + 0x6f1) * 4), (int)(uVar5 + 2) < (int)uVar6)) {
        pfVar3[2] = *(float *)(param_1 + (uVar5 + 0x6f2) * 4);
      }
    }
  }
  return;
}
