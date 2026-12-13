// 功能：功能未能确认。
// 名称：First
// 地址：0x3b160
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::First() const */

undefined4 __thiscall webrtc::MapWrapper::First(MapWrapper *this)

{
  undefined4 uVar1;

  if (*(MapWrapper **)(this + 0xc) == this + 4) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(MapWrapper **)(this + 0xc) + 0x14);
  }
  return uVar1;
}
