// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：WebRtc_is_robust_validation_enabled
// 地址：0x8af14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_is_robust_validation_enabled(void*) */

undefined4 WebRtc_is_robust_validation_enabled(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)((int)param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self->binary_handle != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator_wrapper.c"
                  ,0x14f,"int WebRtc_is_robust_validation_enabled(void*)");
  }
  return *(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x1c);
}
