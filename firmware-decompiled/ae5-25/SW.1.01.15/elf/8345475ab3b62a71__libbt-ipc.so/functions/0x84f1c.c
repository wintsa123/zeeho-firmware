// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtcAec_SetSystemDelay
// 地址：0x84f1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_SetSystemDelay(AecCore*, int) */

void WebRtcAec_SetSystemDelay(AecCore *param_1,int param_2)

{
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("delay >= 0",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x30f,"void WebRtcAec_SetSystemDelay(AecCore*, int)");
  }
  *(int *)(param_1 + 0xd694) = param_2;
  return;
}
