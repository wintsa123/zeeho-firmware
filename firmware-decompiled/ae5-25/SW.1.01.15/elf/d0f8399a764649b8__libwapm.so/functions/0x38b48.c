// 功能：EchoCancellationImpl：判断是否为 drift_compensation_enabled。
// 名称：is_drift_compensation_enabled
// 地址：0x38b48
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::is_drift_compensation_enabled() const */

EchoCancellationImpl __thiscall
webrtc::EchoCancellationImpl::is_drift_compensation_enabled(EchoCancellationImpl *this)

{
  return this[0x24];
}
