// 功能：返回二元延迟估计质量，按 0x4000 减去质量累计值并钳位非负。
// 名称：WebRtc_binary_last_delay_quality
// 地址：0x8b4dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_binary_last_delay_quality(BinaryDelayEstimator*) */

uint WebRtc_binary_last_delay_quality(BinaryDelayEstimator *param_1)

{
  if (param_1 == (BinaryDelayEstimator *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x228,"int WebRtc_binary_last_delay_quality(BinaryDelayEstimator*)");
  }
  return 0x4000U - *(int *)(param_1 + 0x14) & ~((int)(0x4000U - *(int *)(param_1 + 0x14)) >> 0x1f);
}
