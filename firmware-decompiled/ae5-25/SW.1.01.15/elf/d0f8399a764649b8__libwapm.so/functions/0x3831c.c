// 功能：读取并返回 this 偏移 0x3c 处的字段。
// 名称：sample_rate_hz
// 地址：0x3831c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::sample_rate_hz() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::sample_rate_hz(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x3c);
}
