// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc0e02
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::begin() */

undefined4 __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::begin(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
        *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::__normal_iterator((__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                       *)&local_c,(EditType **)this);
  return local_c;
}
