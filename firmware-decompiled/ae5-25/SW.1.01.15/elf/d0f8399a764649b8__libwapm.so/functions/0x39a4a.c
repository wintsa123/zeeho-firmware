// 功能：实现 CreateHandle：中止执行流程或报告断言失败；调用 webrtc::GainControlImpl::CreateHandle、WebRtcAgc_Create、__assert_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。
// 名称：CreateHandle
// 地址：0x39a4a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::CreateHandle() const */

int webrtc::GainControlImpl::CreateHandle(void)

{
  int iVar1;
  int local_c;

  local_c = 0;
  iVar1 = WebRtcAgc_Create(&local_c);
  if (iVar1 == 0) {
    if (local_c == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("handle != NULL","src/modules/audio_processing/gain_control_impl.cc",0x15d,
                    "virtual void* webrtc::GainControlImpl::CreateHandle() const");
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
