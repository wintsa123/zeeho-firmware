// 功能：析构 Test 对象。
// 名称：~Test
// 地址：0xaaf54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::~Test() */

Test * __thiscall testing::Test::~Test(Test *this)

{
  ~Test(this);
  operator_delete(this);
  return this;
}
