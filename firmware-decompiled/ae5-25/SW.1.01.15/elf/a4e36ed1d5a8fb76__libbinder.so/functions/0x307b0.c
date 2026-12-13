// 功能：构造 IMemoryHeap 对象。
// 名称：IMemoryHeap
// 地址：0x307b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IMemoryHeap::IMemoryHeap() */

IMemoryHeap * __thiscall android::IMemoryHeap::IMemoryHeap(IMemoryHeap *this)

{
  IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x47b88;
  *(undefined4 *)(this + 4) = 0x47bc8;
  return this;
}
