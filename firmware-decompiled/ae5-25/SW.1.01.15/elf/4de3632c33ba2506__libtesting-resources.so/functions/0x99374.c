// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x99374
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::size
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  size(this);
  return;
}
