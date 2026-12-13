// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：samples_per_channel
// 地址：0x37d3e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::samples_per_channel() const */

undefined4 __thiscall webrtc::AudioBuffer::samples_per_channel(AudioBuffer *this)

{
  return *(undefined4 *)(this + 0x18);
}
