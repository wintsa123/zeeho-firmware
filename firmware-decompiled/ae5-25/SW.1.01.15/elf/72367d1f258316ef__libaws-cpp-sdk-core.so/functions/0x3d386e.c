// 功能：功能未能确认；可见对 base 的调用。
// 名称：__niter_base<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
// 地址：0x3d386e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter* std::__niter_base<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >) */

EndpointParameter *
std::
__niter_base<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
          (undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
           ::base((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                   *)&local_c);
  return (EndpointParameter *)*puVar1;
}
