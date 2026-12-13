// 功能：将调用转交给 ConfigureHandle。
// 名称：ConfigureHandle
// 地址：0x38d14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoCancellationImpl::ConfigureHandle(void*) const */

void __thiscall
webrtc::EchoCancellationImpl::ConfigureHandle(EchoCancellationImpl *this,void *param_1)

{
  ConfigureHandle(this + -4,param_1);
  return;
}
