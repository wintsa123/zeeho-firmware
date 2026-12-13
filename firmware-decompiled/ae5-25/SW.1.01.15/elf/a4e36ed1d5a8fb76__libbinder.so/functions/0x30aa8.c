// 功能：构造 BnMemoryHeap 对象。
// 名称：BnMemoryHeap
// 地址：0x30aa8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemoryHeap::BnMemoryHeap() */

BnMemoryHeap * __thiscall android::BnMemoryHeap::BnMemoryHeap(BnMemoryHeap *this)

{
  BnInterface<android::IMemoryHeap>::BnInterface();
  *(undefined4 *)this = 0x47bec;
  *(undefined4 *)(this + 0x10) = 0x47c84;
  *(undefined4 *)(this + 4) = 0x47c24;
  return this;
}
