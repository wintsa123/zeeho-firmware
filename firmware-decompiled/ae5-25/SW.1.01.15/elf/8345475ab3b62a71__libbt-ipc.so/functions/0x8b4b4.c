// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_binary_last_delay
// 地址：0x8b4b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_binary_last_delay(BinaryDelayEstimator*) */

undefined4 WebRtc_binary_last_delay(BinaryDelayEstimator *param_1)

{
  if (param_1 == (BinaryDelayEstimator *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x222,"int WebRtc_binary_last_delay(BinaryDelayEstimator*)");
  }
  return *(undefined4 *)(param_1 + 0x18);
}
