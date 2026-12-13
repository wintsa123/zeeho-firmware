// 功能：通过过程链接表转发对 testing::TestPartResult::skipped 的调用。
// 名称：skipped
// 地址：0x97d78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestPartResult::skipped(TestPartResult *this)

{
  skipped(this);
  return;
}
