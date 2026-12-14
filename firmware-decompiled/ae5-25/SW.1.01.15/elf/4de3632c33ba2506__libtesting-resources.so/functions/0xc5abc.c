// 功能：vector<vector<EditType>>::_S_check_init_len：用 _S_max_size 校验长度上限，超限时抛出 length_error。
// 名称：_S_check_init_len
// 地址：0xc5abc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >,
   std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > >::_S_check_init_len(unsigned int,
   std::allocator<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > > const&) */

uint std::
     vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
     ::_S_check_init_len(uint param_1,allocator *param_2)

{
  uint uVar1;
  allocator aaStack_14 [8];

  allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::allocator(aaStack_14);
  uVar1 = _S_max_size(aaStack_14);
  allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::~allocator((allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                *)aaStack_14);
  if (uVar1 < param_1) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  return param_1;
}
