// 功能：功能未能确认；可见对 WebRtcAec_Create、__assert_fail 的调用。
// 名称：CreateHandle
// 地址：0x38bfc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::CreateHandle() const */

int webrtc::EchoCancellationImpl::CreateHandle(void)

{
  int iVar1;
  int local_c;

  local_c = 0;
  iVar1 = WebRtcAec_Create(&local_c);
  if (iVar1 == 0) {
    if (local_c == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("handle != NULL","src/modules/audio_processing/echo_cancellation_impl.cc",0x159,
                    "virtual void* webrtc::EchoCancellationImpl::CreateHandle() const");
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
