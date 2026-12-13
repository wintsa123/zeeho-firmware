// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x97f34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::size(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
       *this)

{
  size(this);
  return;
}
