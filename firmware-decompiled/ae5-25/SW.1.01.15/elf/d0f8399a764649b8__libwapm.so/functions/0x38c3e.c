// 功能：功能未能确认；可见对 __assert_fail、WebRtcAec_Free 的调用。
// 名称：DestroyHandle
// 地址：0x38c3e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::DestroyHandle(void*) const */

void webrtc::EchoCancellationImpl::DestroyHandle(void *param_1)

{
  int in_r1;

  if (in_r1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/echo_cancellation_impl.cc",0x160,
                  "virtual int webrtc::EchoCancellationImpl::DestroyHandle(void*) const");
  }
  WebRtcAec_Free();
  return;
}
