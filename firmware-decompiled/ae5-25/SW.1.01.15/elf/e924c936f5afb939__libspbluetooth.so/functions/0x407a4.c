// 功能：析构 IBlueTooth 对象。
// 名称：~IBlueTooth
// 地址：0x407a4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004075a) */
/* WARNING: Removing unreachable block (ram,0x00040760) */
/* spbt::IBlueTooth::~IBlueTooth() */

IBlueTooth * __thiscall spbt::IBlueTooth::~IBlueTooth(IBlueTooth *this)

{
  *(undefined4 *)this = 0x5de50;
  *(undefined4 *)(this + 4) = 0x5e188;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
