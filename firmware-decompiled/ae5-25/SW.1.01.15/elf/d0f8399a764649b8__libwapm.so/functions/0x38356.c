// 功能：读取并返回 this 偏移 0x48 处的字段。
// 名称：stream_delay_ms
// 地址：0x38356
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::stream_delay_ms() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::stream_delay_ms(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x48);
}
