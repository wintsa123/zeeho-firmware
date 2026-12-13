// 功能：析构 MemoryBase 对象。
// 名称：~MemoryBase
// 地址：0x2f92e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryBase::~MemoryBase() */

void __thiscall android::MemoryBase::~MemoryBase(MemoryBase *this)

{
  ~MemoryBase(this + *(int *)(*(int *)this + -0xc));
  return;
}
