// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x2b2760
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<Aws::Endpoint::EndpointParameter>::~allocator
            ((allocator<Aws::Endpoint::EndpointParameter> *)this);
  return this;
}
