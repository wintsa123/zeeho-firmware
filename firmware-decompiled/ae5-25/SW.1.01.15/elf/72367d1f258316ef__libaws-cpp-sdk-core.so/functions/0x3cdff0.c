// 功能：返回表达式 param_2 - param_1 >> 2 的值。
// 名称：__distance<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
// 地址：0x3cdff0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*>::difference_type
   std::__distance<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>
   const*>(std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::random_access_iterator_tag) */

int std::
    __distance<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
              (int param_1,int param_2)

{
  return param_2 - param_1 >> 2;
}
