// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：Size
// 地址：0x3b15c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Size() const */

undefined4 __thiscall webrtc::MapWrapper::Size(MapWrapper *this)

{
  return *(undefined4 *)(this + 0x14);
}
