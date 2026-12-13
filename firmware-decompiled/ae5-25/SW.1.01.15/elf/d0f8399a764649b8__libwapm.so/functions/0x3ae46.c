// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：GetHandleError
// 地址：0x3ae46
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::GetHandleError(void*) const */

undefined4 __thiscall
webrtc::VoiceDetectionImpl::GetHandleError(VoiceDetectionImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/voice_detection_impl.cc",199,
                  "virtual int webrtc::VoiceDetectionImpl::GetHandleError(void*) const");
  }
  return 0xffffffff;
}
