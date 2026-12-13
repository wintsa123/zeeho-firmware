// 功能：析构 ExactTestMemorySystem 对象。
// 名称：~ExactTestMemorySystem
// 地址：0x9de6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::~ExactTestMemorySystem() */

ExactTestMemorySystem * __thiscall
ExactTestMemorySystem::~ExactTestMemorySystem(ExactTestMemorySystem *this)

{
  ~ExactTestMemorySystem(this);
  operator_delete(this);
  return this;
}
