// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：mode
// 地址：0x3995c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::mode() const */

undefined4 __thiscall webrtc::GainControlImpl::mode(GainControlImpl *this)

{
  return *(undefined4 *)(this + 0x24);
}
