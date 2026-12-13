// 功能：构造 IBlueTooth 对象。
// 名称：IBlueTooth
// 地址：0x4071c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueTooth::IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::IBlueTooth(IBlueTooth *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x5de50;
  *(undefined4 *)(this + 4) = 0x5e188;
  return this;
}
