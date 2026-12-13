// 功能：析构 DeathTest 对象。
// 名称：~DeathTest
// 地址：0xba704
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTest::~DeathTest() */

DeathTest * __thiscall testing::internal::DeathTest::~DeathTest(DeathTest *this)

{
  ~DeathTest(this);
  operator_delete(this);
  return this;
}
