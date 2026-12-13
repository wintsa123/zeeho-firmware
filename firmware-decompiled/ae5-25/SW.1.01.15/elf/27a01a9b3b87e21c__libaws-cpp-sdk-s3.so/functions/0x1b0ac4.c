// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x1b0ac4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
     construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
               (allocator *param_1,EndpointParameter *param_2,string *param_3,string *param_4,
               ParameterOrigin *param_5)

{
  construct<Aws::Endpoint::EndpointParameter,std::__cxx11::string,std::__cxx11::string_const&,Aws::Endpoint::EndpointParameter::ParameterOrigin>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
