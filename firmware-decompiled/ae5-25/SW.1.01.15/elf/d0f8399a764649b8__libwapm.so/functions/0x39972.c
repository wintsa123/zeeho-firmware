// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：compression_gain_db
// 地址：0x39972
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::compression_gain_db() const */

undefined4 __thiscall webrtc::GainControlImpl::compression_gain_db(GainControlImpl *this)

{
  return *(undefined4 *)(this + 0x38);
}
