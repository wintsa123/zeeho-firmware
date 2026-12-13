// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_binary_last_delay
// 地址：0x375c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_binary_last_delay(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0x12a,
                  "WebRtc_binary_last_delay");
  }
  return *(undefined4 *)(param_1 + 0x1c);
}
