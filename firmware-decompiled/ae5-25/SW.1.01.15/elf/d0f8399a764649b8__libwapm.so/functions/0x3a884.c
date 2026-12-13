// 功能：将调用转交给 CreateHandle，不传入参数。
// 名称：CreateHandle
// 地址：0x3a884
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::NoiseSuppressionImpl::CreateHandle() const */

void __thiscall webrtc::NoiseSuppressionImpl::CreateHandle(NoiseSuppressionImpl *this)

{
  CreateHandle();
  return;
}
