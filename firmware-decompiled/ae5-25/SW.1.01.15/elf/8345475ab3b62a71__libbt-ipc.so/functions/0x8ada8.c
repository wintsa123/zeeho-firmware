// 功能：功能未能确认；可见对 WebRtc_AddBinaryFarSpectrum 的调用。
// 名称：WebRtc_AddFarSpectrumFloat
// 地址：0x8ada8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_AddFarSpectrumFloat(void*, float*, int) */

undefined4 WebRtc_AddFarSpectrumFloat(void *param_1,float *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;

  if ((param_2 == (float *)0x0 || param_1 == (void *)0x0) || (*(int *)((int)param_1 + 8) != param_3)
     ) {
    return 0xffffffff;
  }
  iVar6 = *(int *)param_1;
  if (*(int *)((int)param_1 + 4) == 0) {
    pfVar5 = param_2 + 0xc;
    pfVar3 = (float *)(iVar6 + 0x30);
    do {
      fVar8 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar4 = pfVar3 + 1;
      if (0.0 < fVar8) {
        *pfVar3 = fVar8 * 0.5;
        *(undefined4 *)((int)param_1 + 4) = 1;
      }
      pfVar3 = pfVar4;
    } while (pfVar4 != (float *)(iVar6 + 0xb0));
  }
  pfVar5 = param_2 + 0xc;
  pfVar3 = (float *)(iVar6 + 0x30);
  uVar7 = 0;
  uVar2 = 0;
  do {
    uVar1 = uVar7 & 0xff;
    uVar7 = uVar7 + 1;
    fVar9 = *pfVar3 + (*pfVar5 - *pfVar3) * 0.015625;
    *pfVar3 = fVar9;
    pfVar3 = pfVar3 + 1;
    fVar8 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    if (fVar9 < fVar8) {
      uVar2 = uVar2 | 1 << uVar1;
    }
  } while (uVar7 != 0x20);
  WebRtc_AddBinaryFarSpectrum(*(BinaryDelayEstimatorFarend **)((int)param_1 + 0xc),uVar2);
  return 0;
}
