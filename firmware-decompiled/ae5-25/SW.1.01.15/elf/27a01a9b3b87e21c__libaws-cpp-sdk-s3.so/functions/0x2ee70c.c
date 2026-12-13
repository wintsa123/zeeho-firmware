// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x2ee70c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter>
   >::_Vector_impl::_Vector_impl(std::allocator<Aws::Endpoint::EndpointParameter> const&) */

_Vector_impl * __thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,allocator *param_1)

{
  allocator<Aws::Endpoint::EndpointParameter>::allocator((allocator *)this);
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  _Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
