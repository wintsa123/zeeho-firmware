// 功能：将调用转交给 InitializeHandle。
// 名称：InitializeHandle
// 地址：0x396dc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoControlMobileImpl::InitializeHandle(void*) const */

void __thiscall
webrtc::EchoControlMobileImpl::InitializeHandle(EchoControlMobileImpl *this,void *param_1)

{
  InitializeHandle(this + -4,param_1);
  return;
}
