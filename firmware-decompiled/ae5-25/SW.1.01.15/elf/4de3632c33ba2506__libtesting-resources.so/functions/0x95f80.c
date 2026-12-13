// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x95f80
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::size
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  size(this);
  return;
}
