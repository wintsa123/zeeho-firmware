// 功能：实现 DestroyHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::DestroyHandle、__assert_fail、WebRtcAec_Free，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。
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
