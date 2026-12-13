// 功能：直接返回，伪代码中未见其他操作。
// 名称：__iterator_category<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
// 地址：0x3cdfdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*>::iterator_category
   std::__iterator_category<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>
   const*>(std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const* const&) */

void std::
     __iterator_category<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
               (reference_wrapper **param_1)

{
  return;
}
