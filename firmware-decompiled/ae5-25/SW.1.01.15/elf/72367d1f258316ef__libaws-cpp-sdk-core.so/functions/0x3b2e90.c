// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<Aws::Endpoint::EndpointParameter*>
// 地址：0x3b2e90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter const*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >::__normal_iterator<Aws::Endpoint::EndpointParameter*>(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   __gnu_cxx::__enable_if<std::__are_same<Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*>::__value, std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > >::__type> const&) */

__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
::__normal_iterator<Aws::Endpoint::EndpointParameter*>
          (__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
           *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
           ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                   *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
