// 功能：读取并返回 this 偏移 0x58 处的字段。
// 名称：num_output_channels
// 地址：0x38328
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::num_output_channels() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::num_output_channels(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x58);
}
