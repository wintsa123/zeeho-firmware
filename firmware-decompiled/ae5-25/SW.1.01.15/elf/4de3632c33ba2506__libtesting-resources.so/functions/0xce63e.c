// 功能：循环遍历 [first,last) 内每个 vector<EditType> 对象，调用 _Destroy 析构。
// 名称：__destroy<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*>
// 地址：0xce63e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >*>(std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >*,
   std::vector<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >*) */

void std::_Destroy_aux<false>::
     __destroy<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>*>
               (vector *param_1,vector *param_2)

{
  vector *pvVar1;
  vector *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xc) {
    pvVar1 = __addressof<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
                       (local_c);
    _Destroy<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
              (pvVar1);
  }
  return;
}
