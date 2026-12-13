// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xc12ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::begin() const */

undefined4 __thiscall
std::
vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::begin(vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
        *this)

{
  undefined4 local_10;
  EditType *local_c;

  local_c = *(EditType **)this;
  __gnu_cxx::
  __normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::__normal_iterator((__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                       *)&local_10,&local_c);
  return local_10;
}
