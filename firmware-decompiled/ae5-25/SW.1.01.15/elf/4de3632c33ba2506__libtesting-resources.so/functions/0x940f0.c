// 功能：通过过程链接表转发对 std::vector::cbegin 的调用。
// 名称：cbegin
// 地址：0x940f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::cbegin
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  cbegin(this);
  return;
}
