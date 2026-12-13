// 功能：析构 MemoryHeapBase 对象。
// 名称：~MemoryHeapBase
// 地址：0x300b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003003a) */
/* WARNING: Removing unreachable block (ram,0x00030034) */
/* WARNING: Removing unreachable block (ram,0x00030044) */
/* WARNING: Removing unreachable block (ram,0x0003004e) */
/* android::MemoryHeapBase::~MemoryHeapBase() */

MemoryHeapBase * __thiscall android::MemoryHeapBase::~MemoryHeapBase(MemoryHeapBase *this)

{
  *(undefined4 *)this = 0x46804;
  *(undefined4 *)(this + 0x20) = 0x46884;
  *(undefined4 *)(this + 0x30) = 0x4691c;
  *(undefined4 *)(this + 0x24) = 0x468bc;
  dispose(this);
  BnMemoryHeap::~BnMemoryHeap((BnMemoryHeap *)(this + 0x20));
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
