// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_last_delay_quality
// 地址：0x8b02c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_last_delay_quality(void*) */

uint WebRtc_last_delay_quality(void *param_1)

{
  uint uVar1;

  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)((int)param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x228,"int WebRtc_binary_last_delay_quality(BinaryDelayEstimator*)");
  }
  uVar1 = 0x4000 - *(int *)(*(int *)((int)param_1 + 0xc) + 0x14);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
