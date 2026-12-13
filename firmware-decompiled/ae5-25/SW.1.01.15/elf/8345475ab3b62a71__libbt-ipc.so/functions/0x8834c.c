// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：WebRtcNs_ComputeSpectralDifference
// 地址：0x8834c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcNs_ComputeSpectralDifference(NSinst_t_*, float*) */

void WebRtcNs_ComputeSpectralDifference(NSinst_t_ *param_1,float *param_2)

{
  NSinst_t_ *pNVar1;
  NSinst_t_ *pNVar2;
  float *pfVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 < 1) {
    fVar6 = 0.0;
    fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar6;
    fVar7 = fVar6;
  }
  else {
    fVar10 = 0.0;
    pNVar1 = param_1 + 0x2a40;
    pNVar2 = pNVar1;
    do {
      fVar8 = *(float *)pNVar2;
      pNVar2 = pNVar2 + 4;
      fVar10 = fVar10 + fVar8;
    } while (pNVar1 + iVar4 * 4 != pNVar2);
    pfVar3 = param_2 + iVar4;
    fVar6 = 0.0;
    fVar5 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar6;
    fVar7 = fVar6;
    do {
      fVar9 = *param_2;
      param_2 = param_2 + 1;
      fVar11 = *(float *)pNVar1;
      pNVar1 = pNVar1 + 4;
      fVar9 = fVar9 - *(float *)(param_1 + 0x2c48) / fVar5;
      fVar11 = fVar11 - fVar10 / fVar5;
      fVar7 = fVar7 + fVar9 * fVar9;
      fVar8 = fVar8 + fVar9 * fVar11;
      fVar6 = fVar6 + fVar11 * fVar11;
    } while (pfVar3 != param_2);
  }
  *(float *)(param_1 + 0x2a3c) = *(float *)(param_1 + 0x2a3c) + *(float *)(param_1 + 0x2c44);
  *(float *)(param_1 + 0x2a34) =
       *(float *)(param_1 + 0x2a34) +
       ((fVar7 / fVar5 - ((fVar8 / fVar5) * (fVar8 / fVar5)) / (fVar6 / fVar5 + 0.0001)) /
        (*(float *)(param_1 + 0x2a38) + 0.0001) - *(float *)(param_1 + 0x2a34)) * 0.3;
  return;
}
