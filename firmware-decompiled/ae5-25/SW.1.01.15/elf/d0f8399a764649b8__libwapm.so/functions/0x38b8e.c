// 功能：将调用转交给 num_handles_required。
// 名称：num_handles_required
// 地址：0x38b8e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoCancellationImpl::num_handles_required() const */

void __thiscall webrtc::EchoCancellationImpl::num_handles_required(EchoCancellationImpl *this)

{
  num_handles_required(this + -4);
  return;
}
