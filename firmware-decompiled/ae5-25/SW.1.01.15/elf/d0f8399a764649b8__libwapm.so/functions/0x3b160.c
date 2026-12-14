// 功能：实现 First：处理相关业务逻辑；调用 webrtc::MapWrapper::First，根据条件分支处理，读写参数对象字段，返回处理结果。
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
