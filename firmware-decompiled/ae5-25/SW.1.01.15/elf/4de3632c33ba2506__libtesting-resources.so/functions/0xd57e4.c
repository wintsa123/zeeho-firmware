// 功能：析构 ExecDeathTest 对象。
// 名称：~ExecDeathTest
// 地址：0xd57e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ExecDeathTest::~ExecDeathTest() */

ExecDeathTest * __thiscall testing::internal::ExecDeathTest::~ExecDeathTest(ExecDeathTest *this)

{
  ~ExecDeathTest(this);
  operator_delete(this);
  return this;
}
