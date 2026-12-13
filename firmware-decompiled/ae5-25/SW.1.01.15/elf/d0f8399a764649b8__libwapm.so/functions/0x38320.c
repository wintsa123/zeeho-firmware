// 功能：读取并返回 this 偏移 0x50 处的字段。
// 名称：num_reverse_channels
// 地址：0x38320
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::num_reverse_channels() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::num_reverse_channels(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x50);
}
