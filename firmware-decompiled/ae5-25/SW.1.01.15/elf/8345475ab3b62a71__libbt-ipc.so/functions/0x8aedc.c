// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_enable_robust_validation
// 地址：0x8aedc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_enable_robust_validation(void*, int) */

undefined4 WebRtc_enable_robust_validation(void *param_1,int param_2)

{
  if ((param_1 == (void *)0x0) || (1 < (uint)param_2)) {
    return 0xffffffff;
  }
  if (*(int *)((int)param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self->binary_handle != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator_wrapper.c"
                  ,0x144,"int WebRtc_enable_robust_validation(void*, int)");
  }
  *(int *)(*(int *)((int)param_1 + 0xc) + 0x1c) = param_2;
  return 0;
}
