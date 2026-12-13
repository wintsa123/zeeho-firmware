// 功能：将调用转交给 CreateHandle，不传入参数。
// 名称：CreateHandle
// 地址：0x39a88
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::GainControlImpl::CreateHandle() const */

void __thiscall webrtc::GainControlImpl::CreateHandle(GainControlImpl *this)

{
  CreateHandle();
  return;
}
