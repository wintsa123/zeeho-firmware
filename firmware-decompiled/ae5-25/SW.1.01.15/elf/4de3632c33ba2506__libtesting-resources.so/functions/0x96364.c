// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x96364
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::clear
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  clear(this);
  return;
}
