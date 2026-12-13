// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::Endpoint::EndpointParameter*>
// 地址：0x3d9da0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter*
   std::__niter_base<Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter*) */

EndpointParameter * std::__niter_base<Aws::Endpoint::EndpointParameter*>(EndpointParameter *param_1)

{
  return param_1;
}
