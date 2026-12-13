// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x941f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::clear
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  clear(this);
  return;
}
