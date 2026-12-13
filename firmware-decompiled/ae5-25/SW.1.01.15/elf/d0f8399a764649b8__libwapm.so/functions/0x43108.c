// 功能：构造 EventPosix 对象。
// 名称：EventPosix
// 地址：0x43108
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::EventPosix() */

void __thiscall webrtc::EventPosix::EventPosix(EventPosix *this)

{
  *(undefined ***)this = &PTR__EventPosix_0005be58;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x60] = (EventPosix)0x0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 2;
  return;
}
