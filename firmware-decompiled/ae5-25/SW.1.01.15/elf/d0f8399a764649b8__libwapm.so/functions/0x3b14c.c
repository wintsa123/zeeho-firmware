// 功能：构造 MapWrapper 对象。
// 名称：MapWrapper
// 地址：0x3b14c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::MapWrapper() */

void __thiscall webrtc::MapWrapper::MapWrapper(MapWrapper *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(MapWrapper **)(this + 0xc) = this + 4;
  *(MapWrapper **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
