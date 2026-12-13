// 功能：AudioBuffer：判断是否为 muted。
// 名称：is_muted
// 地址：0x37d34
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::is_muted() const */

AudioBuffer __thiscall webrtc::AudioBuffer::is_muted(AudioBuffer *this)

{
  return this[0x28];
}
