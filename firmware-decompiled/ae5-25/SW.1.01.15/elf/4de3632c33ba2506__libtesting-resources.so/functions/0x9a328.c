// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x9a328
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::size
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  size(this);
  return;
}
