// 功能：析构 DeathTestFactory 对象。
// 名称：~DeathTestFactory
// 地址：0xba754
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestFactory::~DeathTestFactory() */

DeathTestFactory * __thiscall
testing::internal::DeathTestFactory::~DeathTestFactory(DeathTestFactory *this)

{
  ~DeathTestFactory(this);
  operator_delete(this);
  return this;
}
