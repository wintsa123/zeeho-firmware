// 功能：通过过程链接表转发对 testing::UnitTest::listeners 的调用。
// 名称：listeners
// 地址：0x9c398
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::UnitTest::listeners(UnitTest *this)

{
  listeners(this);
  return;
}
