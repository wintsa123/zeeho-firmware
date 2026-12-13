// 功能：功能未能确认；可见对 __assert_fail、WebRtc_MeanEstimatorFix 的调用。
// 名称：FUN_0008ac38
// 地址：0x8ac38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint FUN_0008ac38(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;

  if (0xf < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("q_domain < 16",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator_wrapper.c"
                  ,0x44,"uint32_t BinarySpectrumFix(uint16_t*, SpectrumType*, int, int*)");
  }
  if (*param_4 == 0) {
    puVar6 = (ushort *)(param_1 + 0x16);
    piVar2 = (int *)(param_2 + 0x30);
    uVar4 = 0xf - param_3;
    do {
      puVar6 = puVar6 + 1;
      if (*puVar6 != 0) {
        *piVar2 = (int)((uint)*puVar6 << (uVar4 & 0xff)) >> 1;
        *param_4 = 1;
      }
      piVar2 = piVar2 + 1;
    } while ((int *)(param_2 + 0xb0) != piVar2);
  }
  else {
    uVar4 = 0xf - param_3;
  }
  puVar6 = (ushort *)(param_1 + 0x16);
  iVar3 = 0x20;
  uVar5 = 0;
  piVar2 = (int *)(param_2 + 0x30);
  do {
    puVar6 = puVar6 + 1;
    iVar1 = (uint)*puVar6 << (uVar4 & 0xff);
    WebRtc_MeanEstimatorFix(iVar1,6,piVar2);
    if (*piVar2 < iVar1) {
      uVar5 = uVar5 | 1 << (0x20U - iVar3 & 0xff);
    }
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 0);
  return uVar5;
}
