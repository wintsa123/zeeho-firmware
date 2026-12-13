// 功能：将调用转交给 Initialize。
// 名称：Initialize
// 地址：0x39334
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoCancellationImpl::Initialize() */

void __thiscall webrtc::EchoCancellationImpl::Initialize(EchoCancellationImpl *this)

{
  Initialize(this + -4);
  return;
}
