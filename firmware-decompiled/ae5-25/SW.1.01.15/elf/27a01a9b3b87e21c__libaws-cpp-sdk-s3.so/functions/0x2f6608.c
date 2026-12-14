// 功能：实现 uninitialized_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：uninitialized_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
// 地址：0x2f6608
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter* std::uninitialized_copy<Aws::Endpoint::EndpointParameter
   const*, Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter const*,
   Aws::Endpoint::EndpointParameter const*, Aws::Endpoint::EndpointParameter*) */

EndpointParameter *
std::uninitialized_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = __uninitialized_copy<false>::
           __uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
