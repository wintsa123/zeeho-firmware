// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：echo_control_mobile
// 地址：0x3835e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::echo_control_mobile() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::echo_control_mobile(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0xc);
}
