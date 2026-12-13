// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2bd514
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::~_Vector_base() */

_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
__thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::~_Vector_base(_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                *this)

{
  _M_deallocate(this,*(EndpointParameter **)this,
                (*(int *)(this + 8) - *(int *)this >> 2) * -0x11111111);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
