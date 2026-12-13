// 功能：VoiceDetectionImpl：设置 stream_has_voice。
// 名称：set_stream_has_voice
// 地址：0x3ad9c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::set_stream_has_voice(bool) */

undefined4 __thiscall
webrtc::VoiceDetectionImpl::set_stream_has_voice(VoiceDetectionImpl *this,bool param_1)

{
  this[0x24] = (VoiceDetectionImpl)param_1;
  this[0x25] = (VoiceDetectionImpl)0x1;
  return 0;
}
