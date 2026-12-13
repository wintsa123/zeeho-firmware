// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0x3d3920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >::_M_get_Tp_allocator() const */

_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
__thiscall
std::_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
::_M_get_Tp_allocator
          (_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this)

{
  return this;
}
