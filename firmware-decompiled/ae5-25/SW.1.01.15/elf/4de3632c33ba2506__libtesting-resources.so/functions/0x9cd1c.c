// 功能：通过过程链接表转发对 testing::UnitTest::~UnitTest 的调用。
// 名称：~UnitTest
// 地址：0x9cd1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::~UnitTest(UnitTest *this)

{
  ~UnitTest(this);
  return;
}
