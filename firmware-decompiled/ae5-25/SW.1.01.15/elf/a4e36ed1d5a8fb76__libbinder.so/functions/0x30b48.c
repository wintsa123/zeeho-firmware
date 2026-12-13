// 功能：析构 BnMemoryHeap 对象。
// 名称：~BnMemoryHeap
// 地址：0x30b48
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnMemoryHeap::~BnMemoryHeap() */

void __thiscall android::BnMemoryHeap::~BnMemoryHeap(BnMemoryHeap *this)

{
  ~BnMemoryHeap(this + *(int *)(*(int *)this + -0xc));
  return;
}
