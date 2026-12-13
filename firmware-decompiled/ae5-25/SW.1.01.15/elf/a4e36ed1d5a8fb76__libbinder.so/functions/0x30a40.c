// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30a40
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000309ec) */
/* WARNING: Removing unreachable block (ram,0x000309d8) */
/* WARNING: Removing unreachable block (ram,0x000309d2) */
/* WARNING: Removing unreachable block (ram,0x000309e2) */
/* WARNING: Removing unreachable block (ram,0x000309f6) */
/* android::BnInterface<android::IMemoryHeap>::~BnInterface() */

BnInterface<android::IMemoryHeap> * __thiscall
android::BnInterface<android::IMemoryHeap>::~BnInterface(BnInterface<android::IMemoryHeap> *this)

{
  *(undefined4 *)this = 0x46b90;
  *(undefined4 *)(this + 0x10) = 0x46c24;
  *(undefined4 *)(this + 4) = 0x46bc4;
  BBinder::~BBinder((BBinder *)(this + 4));
  IMemoryHeap::~IMemoryHeap((IMemoryHeap *)this);
  return this;
}
