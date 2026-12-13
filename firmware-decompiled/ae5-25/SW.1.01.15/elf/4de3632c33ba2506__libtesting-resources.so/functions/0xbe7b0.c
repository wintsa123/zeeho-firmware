// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0xbe7b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_Vector_impl::
_Vector_impl(_Vector_impl *this)

{
  allocator<testing::TestPartResult>::allocator((allocator<testing::TestPartResult> *)this);
  _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_Vector_impl_data::
  _Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
