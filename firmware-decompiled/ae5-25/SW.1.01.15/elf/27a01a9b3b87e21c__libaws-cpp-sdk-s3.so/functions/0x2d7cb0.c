// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>
// 地址：0x2d7cb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter::ParameterOrigin&&
   std::forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>(std::remove_reference<Aws::Endpoint::EndpointParameter::ParameterOrigin>::type&)
    */

ParameterOrigin * std::forward<Aws::Endpoint::EndpointParameter::ParameterOrigin>(type *param_1)

{
  return param_1;
}
