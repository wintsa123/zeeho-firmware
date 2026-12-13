// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：high_pass_filter
// 地址：0x38366
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::high_pass_filter() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::high_pass_filter(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x14);
}
