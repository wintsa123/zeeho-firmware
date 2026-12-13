// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：GetSize
// 地址：0x4188e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::GetSize() const */

undefined4 __thiscall webrtc::ListWrapper::GetSize(ListWrapper *this)

{
  return *(undefined4 *)(this + 0x10);
}
