// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：num_channels
// 地址：0x37d3a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::num_channels() const */

undefined4 __thiscall webrtc::AudioBuffer::num_channels(AudioBuffer *this)

{
  return *(undefined4 *)(this + 8);
}
