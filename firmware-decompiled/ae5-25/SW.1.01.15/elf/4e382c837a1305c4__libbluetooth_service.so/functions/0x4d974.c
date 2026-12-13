// 功能：析构 BpBlueTooth 对象。
// 名称：~BpBlueTooth
// 地址：0x4d974
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004d91a) */
/* WARNING: Removing unreachable block (ram,0x0004d914) */
/* WARNING: Removing unreachable block (ram,0x0004d924) */
/* spbt::BpBlueTooth::~BpBlueTooth() */

BpBlueTooth * __thiscall spbt::BpBlueTooth::~BpBlueTooth(BpBlueTooth *this)

{
  *(undefined4 *)this = 0x69788;
  *(undefined4 *)(this + 0x14) = 0x69ae0;
  *(undefined4 *)(this + 4) = 0x69ab0;
  android::BpInterface<spbt::IBlueTooth>::~BpInterface((BpInterface<spbt::IBlueTooth> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
