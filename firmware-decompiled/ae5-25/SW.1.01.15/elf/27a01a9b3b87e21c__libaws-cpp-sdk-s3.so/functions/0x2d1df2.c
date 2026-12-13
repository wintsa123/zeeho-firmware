// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2d1df2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::vector(std::initializer_list<Aws::Endpoint::EndpointParameter>,
   std::allocator<Aws::Endpoint::EndpointParameter> const&) */

_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>> *
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
vector(_Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
       *param_1,undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  *local_1c;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  _Vector_base<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  _Vector_base(param_1,param_4);
  uVar1 = initializer_list<Aws::Endpoint::EndpointParameter>::begin
                    ((initializer_list<Aws::Endpoint::EndpointParameter> *)&local_24);
  uVar2 = initializer_list<Aws::Endpoint::EndpointParameter>::end
                    ((initializer_list<Aws::Endpoint::EndpointParameter> *)&local_24);
  _M_range_initialize<Aws::Endpoint::EndpointParameter_const*>(local_1c,uVar1,uVar2);
  return local_1c;
}
