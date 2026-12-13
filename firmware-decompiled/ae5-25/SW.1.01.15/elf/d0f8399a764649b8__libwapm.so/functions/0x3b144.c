// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：GetUnsignedId
// 地址：0x3b144
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapItem::GetUnsignedId() */

undefined4 __thiscall webrtc::MapItem::GetUnsignedId(MapItem *this)

{
  return *(undefined4 *)(this + 4);
}
