// 功能：实现 GetHandleError：中止执行流程或报告断言失败；调用 webrtc::NoiseSuppressionImpl::GetHandleError、__assert_fail，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。
// 名称：GetHandleError
// 地址：0x3a81a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::GetHandleError(void*) const */

undefined4 __thiscall
webrtc::NoiseSuppressionImpl::GetHandleError(NoiseSuppressionImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/noise_suppression_impl.cc",0xaf,
                  "virtual int webrtc::NoiseSuppressionImpl::GetHandleError(void*) const");
  }
  return 0xffffffff;
}
