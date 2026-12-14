// 功能：实现 ConfigureHandle：中止执行流程或报告断言失败；调用 webrtc::EchoCancellationImpl::ConfigureHandle、__assert_fail、WebRtcAec_set_config，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。
// 名称：ConfigureHandle
// 地址：0x38cb6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::ConfigureHandle(void*) const */

void __thiscall
webrtc::EchoCancellationImpl::ConfigureHandle(EchoCancellationImpl *this,void *param_1)

{
  undefined2 uVar1;
  uint local_14;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/echo_cancellation_impl.cc",0x16c,
                  "virtual int webrtc::EchoCancellationImpl::ConfigureHandle(void*) const");
  }
  if (*(uint *)(this + 0x28) < 3) {
    uVar1 = (undefined2)*(uint *)(this + 0x28);
  }
  else {
    uVar1 = 0xffff;
  }
  local_14 = (uint)CONCAT12(this[0x24],uVar1);
  WebRtcAec_set_config(param_1,local_14,this[0x25],this[0x36]);
  return;
}
