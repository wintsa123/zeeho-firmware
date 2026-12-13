// 功能：析构 IMemoryHeap 对象。
// 名称：~IMemoryHeap
// 地址：0x30912
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemoryHeap::~IMemoryHeap() */

IMemoryHeap * __thiscall android::IMemoryHeap::~IMemoryHeap(IMemoryHeap *this)

{
  ~IMemoryHeap(this);
  operator_delete(this,0xc);
  return this;
}
