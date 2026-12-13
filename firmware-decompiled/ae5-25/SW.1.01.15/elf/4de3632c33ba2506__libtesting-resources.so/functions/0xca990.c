// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size
// 地址：0xca990
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >,
   std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >
   >::_S_max_size(std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > const&) */

uint std::
     vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
     ::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0xaaaaaaa;
  local_10[0] = allocator_traits<std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                ::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
