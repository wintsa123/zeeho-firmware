// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：samples_per_split_channel
// 地址：0x37d42
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::samples_per_split_channel() const */

undefined4 __thiscall webrtc::AudioBuffer::samples_per_split_channel(AudioBuffer *this)

{
  return *(undefined4 *)(this + 0x1c);
}
