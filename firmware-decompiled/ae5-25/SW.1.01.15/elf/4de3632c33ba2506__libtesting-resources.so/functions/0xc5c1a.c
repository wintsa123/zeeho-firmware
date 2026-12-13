// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0xc5c1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType>
   >::_M_deallocate(testing::internal::edit_distance::EditType*, unsigned int) */

void __thiscall
std::
_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_M_deallocate(_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                *this,EditType *param_1,uint param_2)

{
  if (param_1 != (EditType *)0x0) {
    allocator_traits<std::allocator<testing::internal::edit_distance::EditType>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
