// 功能：功能未能确认。
// 名称：Empty
// 地址：0x4187c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Empty() const */

bool __thiscall webrtc::ListWrapper::Empty(ListWrapper *this)

{
  if (*(int *)(this + 8) == 0) {
    return *(int *)(this + 0xc) == 0;
  }
  return false;
}
