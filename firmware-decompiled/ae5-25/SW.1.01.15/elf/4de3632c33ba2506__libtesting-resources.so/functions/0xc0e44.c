// 功能：std::reverse 对 vector<EditType> 迭代器区间的包装，转调 __reverse 原地反转。
// 名称：reverse<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
// 地址：0xc0e44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::reverse<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >
   >(__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >,
   __gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >) */

void std::
     reverse<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  __iterator_category<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
            ((__normal_iterator *)local_1c);
  __reverse<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
            (local_1c[0],param_2);
  return;
}
