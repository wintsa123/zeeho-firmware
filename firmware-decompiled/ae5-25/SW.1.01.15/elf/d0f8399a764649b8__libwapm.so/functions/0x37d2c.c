// 功能：AudioBuffer：设置 activity。
// 名称：set_activity
// 地址：0x37d2c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::set_activity(webrtc::AudioFrame::VADActivity) */

void __thiscall webrtc::AudioBuffer::set_activity(AudioBuffer *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x24) = param_2;
  return;
}
