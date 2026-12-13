// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x30a58
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<android::IMemoryHeap>::~BnInterface() */

void __thiscall
android::BnInterface<android::IMemoryHeap>::~BnInterface(BnInterface<android::IMemoryHeap> *this)

{
  ~BnInterface(this + -4);
  return;
}
