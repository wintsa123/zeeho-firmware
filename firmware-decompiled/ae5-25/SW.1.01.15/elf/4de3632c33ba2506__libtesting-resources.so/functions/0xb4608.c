// 功能：析构 UnitTest 对象。
// 名称：~UnitTest
// 地址：0xb4608
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::~UnitTest() */

UnitTest * __thiscall testing::UnitTest::~UnitTest(UnitTest *this)

{
  ~UnitTest(this);
  operator_delete(this);
  return this;
}
