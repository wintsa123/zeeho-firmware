// 功能：析构 MemPool 对象。
// 名称：~MemPool
// 地址：0x3ab094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPool::~MemPool() */

MemPool * __thiscall Aws::External::tinyxml2::MemPool::~MemPool(MemPool *this)

{
  ~MemPool(this);
  operator_delete(this);
  return this;
}
