// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：GetHandleError
// 地址：0x39a1a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::GetHandleError(void*) const */

undefined4 __thiscall webrtc::GainControlImpl::GetHandleError(GainControlImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/gain_control_impl.cc",0x184,
                  "virtual int webrtc::GainControlImpl::GetHandleError(void*) const");
  }
  return 0xffffffff;
}
