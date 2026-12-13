// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0xc5a04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::internal::edit_distance::EditType,
   std::allocator<testing::internal::edit_distance::EditType> >::_Vector_base(unsigned int,
   std::allocator<testing::internal::edit_distance::EditType> const&) */

_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
* __thiscall
std::
_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
::_Vector_base(_Vector_base<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
               *this,uint param_1,allocator *param_2)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
  _M_create_storage(this,param_1);
  return this;
}
