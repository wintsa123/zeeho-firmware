// 功能：析构 BpMemoryHeap 对象。
// 名称：~BpMemoryHeap
// 地址：0x317c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpMemoryHeap::~BpMemoryHeap() */

void __thiscall android::BpMemoryHeap::~BpMemoryHeap(BpMemoryHeap *this)

{
  ~BpMemoryHeap(this + -4);
  return;
}
