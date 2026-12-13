// 功能：功能未能确认。
// 名称：_Destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
// 地址：0x3beff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>
   >(std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*,
   std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> >&) */

void std::
     _Destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
               (reference_wrapper *param_1,reference_wrapper *param_2,allocator *param_3)

{
  _Destroy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
            (param_1,param_2);
  return;
}
