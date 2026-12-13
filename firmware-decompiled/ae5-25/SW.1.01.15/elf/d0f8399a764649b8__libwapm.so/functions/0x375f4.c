// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_history_size
// 地址：0x375f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_history_size(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0x12f,
                  "WebRtc_history_size");
  }
  return *(undefined4 *)(param_1 + 0x20);
}
