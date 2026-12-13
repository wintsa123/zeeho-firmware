// 功能：将调用转交给 InitializeHandle。
// 名称：InitializeHandle
// 地址：0x3a7fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::NoiseSuppressionImpl::InitializeHandle(void*) const */

void __thiscall
webrtc::NoiseSuppressionImpl::InitializeHandle(NoiseSuppressionImpl *this,void *param_1)

{
  InitializeHandle(this + -4,param_1);
  return;
}
