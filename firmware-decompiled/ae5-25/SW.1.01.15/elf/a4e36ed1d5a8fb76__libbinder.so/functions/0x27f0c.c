// 功能：通过过程链接表转发对 android::IMemoryHeap::~IMemoryHeap 的调用。
// 名称：~IMemoryHeap
// 地址：0x27f0c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IMemoryHeap::~IMemoryHeap(IMemoryHeap *this)

{
  ~IMemoryHeap(this);
  return;
}
