// 功能：析构 MemoryBase 对象。
// 名称：~MemoryBase
// 地址：0x2f91a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryBase::~MemoryBase() */

MemoryBase * __thiscall android::MemoryBase::~MemoryBase(MemoryBase *this)

{
  ~MemoryBase(this);
  operator_delete(this,0x24);
  return this;
}
