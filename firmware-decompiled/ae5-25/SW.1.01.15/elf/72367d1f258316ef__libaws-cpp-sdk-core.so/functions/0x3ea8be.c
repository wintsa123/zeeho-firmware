// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x3ea8be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_Vector_impl::
_Vector_impl(_Vector_impl *this)

{
  Aws::Crt::StlAllocator<Aws::Crt::JsonView>::StlAllocator((StlAllocator<Aws::Crt::JsonView> *)this)
  ;
  _Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_Vector_impl_data::
  _Vector_impl_data((_Vector_impl_data *)(this + 4));
  return this;
}
