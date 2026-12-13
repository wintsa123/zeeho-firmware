// 功能：读取并返回 this 偏移 0x48 处的字段。
// 名称：stream_analog_level
// 地址：0x39958
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::stream_analog_level() */

undefined4 __thiscall webrtc::GainControlImpl::stream_analog_level(GainControlImpl *this)

{
  return *(undefined4 *)(this + 0x48);
}
