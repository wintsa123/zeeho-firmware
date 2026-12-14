// 功能：const EditType 迭代器的 operator+(int)：返回地址加 param_1*4 的偏移后构造新迭代器。
// 名称：operator+
// 地址：0xc1314
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType const*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >::TEMPNAMEPLACEHOLDERVALUE(int)
   const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
::operator+(__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
            *this,int param_1)

{
  undefined4 local_10;
  EditType *local_c;

  local_c = (EditType *)(param_1 * 4 + *(int *)this);
  __normal_iterator((__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                     *)&local_10,&local_c);
  return local_10;
}
