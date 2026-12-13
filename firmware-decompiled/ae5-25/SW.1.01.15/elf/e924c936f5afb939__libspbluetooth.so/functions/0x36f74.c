// 功能：析构 BpBlueTooth 对象。
// 名称：~BpBlueTooth
// 地址：0x36f74
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00036f1a) */
/* WARNING: Removing unreachable block (ram,0x00036f14) */
/* WARNING: Removing unreachable block (ram,0x00036f24) */
/* spbt::BpBlueTooth::~BpBlueTooth() */

BpBlueTooth * __thiscall spbt::BpBlueTooth::~BpBlueTooth(BpBlueTooth *this)

{
  *(undefined4 *)this = 0x5c298;
  *(undefined4 *)(this + 0x14) = 0x5c5f0;
  *(undefined4 *)(this + 4) = 0x5c5c0;
  android::BpInterface<spbt::IBlueTooth>::~BpInterface((BpInterface<spbt::IBlueTooth> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
