// 功能：通过过程链接表转发对 testing::internal::DeathTest::~DeathTest 的调用。
// 名称：~DeathTest
// 地址：0x94fd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::DeathTest::~DeathTest(DeathTest *this)

{
  ~DeathTest(this);
  return;
}
