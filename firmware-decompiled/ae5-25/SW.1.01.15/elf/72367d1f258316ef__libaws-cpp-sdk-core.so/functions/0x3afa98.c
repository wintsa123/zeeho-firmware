// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x3afa98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >::_Vector_impl::_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::_Vector_impl::_Vector_impl(_Vector_impl *this)

{
  allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>::allocator
            ((allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>> *)this);
  _Vector_base<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
