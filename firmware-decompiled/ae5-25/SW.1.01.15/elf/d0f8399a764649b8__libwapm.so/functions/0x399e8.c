// 功能：将调用转交给 InitializeHandle。
// 名称：InitializeHandle
// 地址：0x399e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::GainControlImpl::InitializeHandle(void*) const */

void __thiscall webrtc::GainControlImpl::InitializeHandle(GainControlImpl *this,void *param_1)

{
  InitializeHandle(this + -4);
  return;
}
