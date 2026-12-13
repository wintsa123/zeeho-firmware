// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xce5fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >
   >::deallocate(std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > >&,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
     ::deallocate(allocator *param_1,vector *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::deallocate((vector *)param_1,(uint)param_2);
  return;
}
