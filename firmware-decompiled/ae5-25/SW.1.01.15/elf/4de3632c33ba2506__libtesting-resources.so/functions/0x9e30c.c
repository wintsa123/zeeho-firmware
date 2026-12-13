// 功能：析构 MemorySystemInterface 对象。
// 名称：~MemorySystemInterface
// 地址：0x9e30c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Memory::MemorySystemInterface::~MemorySystemInterface() */

MemorySystemInterface * __thiscall
Aws::Utils::Memory::MemorySystemInterface::~MemorySystemInterface(MemorySystemInterface *this)

{
  ~MemorySystemInterface(this);
  operator_delete(this);
  return this;
}
