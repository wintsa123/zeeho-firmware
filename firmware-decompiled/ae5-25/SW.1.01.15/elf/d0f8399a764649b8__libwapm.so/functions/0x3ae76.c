// 功能：功能未能确认；可见对 WebRtcVad_Create、__assert_fail 的调用。
// 名称：CreateHandle
// 地址：0x3ae76
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::CreateHandle() const */

int webrtc::VoiceDetectionImpl::CreateHandle(void)

{
  int iVar1;
  int local_c;

  local_c = 0;
  iVar1 = WebRtcVad_Create(&local_c);
  if (iVar1 == 0) {
    if (local_c == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("handle != NULL","src/modules/audio_processing/voice_detection_impl.cc",0xae,
                    "virtual void* webrtc::VoiceDetectionImpl::CreateHandle() const");
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
