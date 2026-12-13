// 功能：Parcel：初始化 状态。
// 名称：initState
// 地址：0x2a9c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::initState() */

void __thiscall android::Parcel::initState(Parcel *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined2 *)(this + 0x24) = 1;
  this[0x26] = (Parcel)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}
