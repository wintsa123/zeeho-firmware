// 功能：通过过程链接表转发对 testing::UnitTest::elapsed_time 的调用。
// 名称：elapsed_time
// 地址：0x98000
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::elapsed_time(UnitTest *this)

{
  elapsed_time(this);
  return;
}
