// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：DestroyHandle
// 地址：0x3a152
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::DestroyHandle(void*) const */

undefined4 __thiscall
webrtc::HighPassFilterImpl::DestroyHandle(HighPassFilterImpl *this,void *param_1)

{
  if (param_1 != (void *)0x0) {
    operator_delete(param_1,0x10);
  }
  return 0;
}
