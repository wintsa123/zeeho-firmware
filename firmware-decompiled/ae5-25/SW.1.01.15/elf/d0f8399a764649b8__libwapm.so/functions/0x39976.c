// 功能：GainControlImpl：判断是否为 limiter_enabled。
// 名称：is_limiter_enabled
// 地址：0x39976
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::is_limiter_enabled() const */

GainControlImpl __thiscall webrtc::GainControlImpl::is_limiter_enabled(GainControlImpl *this)

{
  return this[0x30];
}
