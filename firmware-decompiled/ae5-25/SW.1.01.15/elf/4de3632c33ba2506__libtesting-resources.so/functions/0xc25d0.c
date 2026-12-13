// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0xc25d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<testing::TestEventListener*>::allocator((allocator<testing::TestEventListener*> *)this);
  _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
