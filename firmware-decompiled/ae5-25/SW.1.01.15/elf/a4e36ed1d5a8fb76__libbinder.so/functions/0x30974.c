// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x30974
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemoryHeap>::BnInterface() */

BnInterface<android::IMemoryHeap> * __thiscall
android::BnInterface<android::IMemoryHeap>::BnInterface(BnInterface<android::IMemoryHeap> *this)

{
  IMemoryHeap::IMemoryHeap((IMemoryHeap *)this);
  BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x46b90;
  *(undefined4 *)(this + 0x10) = 0x46c24;
  *(undefined4 *)(this + 4) = 0x46bc4;
  return this;
}
