// 功能：vector：返回元素数量。
// 名称：size
// 地址：0xc12ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::size() const */

int __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::size(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
       *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
