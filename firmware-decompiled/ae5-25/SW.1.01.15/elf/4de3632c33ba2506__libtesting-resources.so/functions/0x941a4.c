// 功能：通过过程链接表转发对 testing::UnitTest::random_seed 的调用。
// 名称：random_seed
// 地址：0x941a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::random_seed(UnitTest *this)

{
  random_seed(this);
  return;
}
