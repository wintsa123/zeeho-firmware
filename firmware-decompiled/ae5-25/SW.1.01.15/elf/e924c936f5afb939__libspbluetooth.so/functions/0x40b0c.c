// 功能：析构 BpBlueToothImpl 对象。
// 名称：~BpBlueToothImpl
// 地址：0x40b0c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040ab2) */
/* WARNING: Removing unreachable block (ram,0x00040aac) */
/* WARNING: Removing unreachable block (ram,0x00040abc) */
/* spbt::BpBlueToothImpl::~BpBlueToothImpl() */

BpBlueToothImpl * __thiscall spbt::BpBlueToothImpl::~BpBlueToothImpl(BpBlueToothImpl *this)

{
  *(undefined4 *)this = 0x5e1ac;
  *(undefined4 *)(this + 0x14) = 0x5e504;
  *(undefined4 *)(this + 4) = 0x5e4d4;
  BpBlueTooth::~BpBlueTooth((BpBlueTooth *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
