// 功能：读取并返回 this 偏移 0x2c 处的字段。
// 名称：device_sample_rate_hz
// 地址：0x38b4e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::device_sample_rate_hz() const */

undefined4 __thiscall
webrtc::EchoCancellationImpl::device_sample_rate_hz(EchoCancellationImpl *this)

{
  return *(undefined4 *)(this + 0x2c);
}
