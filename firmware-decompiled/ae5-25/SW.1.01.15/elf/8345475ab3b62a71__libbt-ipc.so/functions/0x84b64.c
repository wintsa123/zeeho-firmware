// 功能：功能未能确认；可见对 __assert_fail、VectorAdd 的调用。
// 名称：WebRtcAec_GetDelayMetricsCore
// 地址：0x84b64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_GetDelayMetricsCore(AecCore*, int*, int*) */

undefined4 WebRtcAec_GetDelayMetricsCore(AecCore *param_1,int *param_2,int *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  AecCore *pAVar3;
  int iVar4;
  int iVar5;
  AecCore *pAVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  double dVar13;
  undefined1 auVar14 [16];
  double dVar15;

  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("median != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x2b4,"int WebRtcAec_GetDelayMetricsCore(AecCore*, int*, int*)");
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("std != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x2b5,"int WebRtcAec_GetDelayMetricsCore(AecCore*, int*, int*)");
  }
  if (*(int *)(param_1 + 0xd8f0) == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    auVar14 = (undefined1  [16])0x0;
    pAVar3 = param_1 + 0xd7c4;
    do {
      auVar1 = *(undefined1 (*) [16])pAVar3;
      pAVar3 = pAVar3 + 0x10;
      auVar14 = VectorAdd(auVar14,auVar1,4);
    } while (param_1 + 0xd8e4 != pAVar3);
    uVar12 = VectorAdd(auVar14._0_8_,auVar14._8_8_,4);
    uVar12 = VectorPairwiseAdd(uVar12,uVar12,4);
    iVar8 = (int)uVar12 + *(int *)(param_1 + 0xd8e4) + *(int *)(param_1 + 0xd8e8) +
            *(int *)(param_1 + 0xd8ec);
    if (iVar8 == 0) {
      *param_2 = -1;
      *param_3 = -1;
      uVar9 = 0;
    }
    else {
      iVar4 = iVar8 >> 1;
      pAVar6 = param_1 + 0xd7c0;
      iVar7 = 0;
      pAVar3 = pAVar6;
      do {
        pAVar3 = pAVar3 + 4;
        iVar4 = iVar4 - *(int *)pAVar3;
        if (iVar4 < 0) {
          iVar4 = iVar7 + -0xf;
          goto LAB_00084bfa;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x4b);
      iVar4 = -0xf;
      iVar7 = 0;
LAB_00084bfa:
      iVar2 = __aeabi_idiv(0x40,*(int *)(param_1 + 0xd698) << 3);
      fVar11 = 0.0;
      *param_2 = iVar4 * iVar2;
      iVar4 = -iVar7;
      do {
        pAVar6 = pAVar6 + 4;
        iVar5 = iVar4 + 1;
        dVar15 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar13 = (double)VectorSignedToFloat(*(undefined4 *)pAVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar11 = fVar11 + (float)(dVar13 * ABS(dVar15));
        iVar4 = iVar5;
      } while (0x4b - iVar7 != iVar5);
      fVar10 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = 0;
      *param_3 = iVar2 * (int)(fVar11 / fVar10 + 0.5);
      memset(param_1 + 0xd7c4,0,300);
    }
  }
  return uVar9;
}
