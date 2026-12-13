// 功能：通过过程链接表转发对 testing::TestPartResult::nonfatally_failed 的调用。
// 名称：nonfatally_failed
// 地址：0x9a73c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestPartResult::nonfatally_failed(TestPartResult *this)

{
  nonfatally_failed(this);
  return;
}
