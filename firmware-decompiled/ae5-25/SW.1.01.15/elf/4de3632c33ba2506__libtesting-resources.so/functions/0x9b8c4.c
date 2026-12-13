// 功能：通过过程链接表转发对 std::vector::rbegin 的调用。
// 名称：rbegin
// 地址：0x9b8c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::rbegin(void)

{
  rbegin();
  return;
}
