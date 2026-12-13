// 功能：功能未能确认。
// 名称：__uninit_fill_n<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
// 地址：0xd0868
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >*
   std::__uninitialized_fill_n<false>::__uninit_fill_n<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >*, unsigned int,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >
   >(std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >*, unsigned int,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> > const&) */

vector * std::__uninitialized_fill_n<false>::
         __uninit_fill_n<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*,unsigned_int,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                   (vector *param_1,uint param_2,vector *param_3)

{
  vector *pvVar1;
  uint local_18;
  vector *local_c;

  local_c = param_1;
  for (local_18 = param_2; local_18 != 0; local_18 = local_18 - 1) {
    pvVar1 = __addressof<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                       (local_c);
    _Construct<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>const&>
              (pvVar1,param_3);
    local_c = local_c + 0xc;
  }
  return local_c;
}
