// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Internal::Endpoint::EndpointAttributes>
// 地址：0x3be790
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Internal::Endpoint::EndpointAttributes&&
   std::forward<Aws::Internal::Endpoint::EndpointAttributes>(std::remove_reference<Aws::Internal::Endpoint::EndpointAttributes>::type&)
    */

EndpointAttributes * std::forward<Aws::Internal::Endpoint::EndpointAttributes>(type *param_1)

{
  return (EndpointAttributes *)param_1;
}
