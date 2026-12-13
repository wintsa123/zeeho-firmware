// 功能：构造 IBlueTooth 对象。
// 名称：IBlueTooth
// 地址：0x4a734
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueTooth::IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::IBlueTooth(IBlueTooth *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x6a454;
  *(undefined4 *)(this + 4) = 0x6a78c;
  return this;
}
