// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：GetHandleError
// 地址：0x3a23e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::GetHandleError(void*) const */

undefined4 __thiscall
webrtc::HighPassFilterImpl::GetHandleError(HighPassFilterImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/high_pass_filter_impl.cc",0xb1,
                  "virtual int webrtc::HighPassFilterImpl::GetHandleError(void*) const");
  }
  return 0xffffffff;
}
