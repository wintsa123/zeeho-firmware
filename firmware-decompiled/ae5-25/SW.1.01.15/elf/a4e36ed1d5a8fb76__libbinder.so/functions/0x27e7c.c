// 功能：通过过程链接表转发对 android::MemoryBase::~MemoryBase 的调用。
// 名称：~MemoryBase
// 地址：0x27e7c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::MemoryBase::~MemoryBase(MemoryBase *this)

{
  ~MemoryBase(this);
  return;
}
