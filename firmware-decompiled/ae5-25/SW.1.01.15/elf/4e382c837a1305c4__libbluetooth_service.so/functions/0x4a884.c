// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x4a884
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004a772) */
/* WARNING: Removing unreachable block (ram,0x0004a778) */
/* spbt::IBlueTooth::~IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  *(undefined4 *)this = 0x6a454;
  *(undefined4 *)(this + 4) = 0x6a78c;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
