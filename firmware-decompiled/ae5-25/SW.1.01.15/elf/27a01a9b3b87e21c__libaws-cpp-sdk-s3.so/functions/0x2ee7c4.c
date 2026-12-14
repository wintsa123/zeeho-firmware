// 功能：实现 __uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,…：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：__uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x2ee7c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter* std::__uninitialized_copy_a<Aws::Endpoint::EndpointParameter
   const*, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter const*,
   Aws::Endpoint::EndpointParameter const*, Aws::Endpoint::EndpointParameter*,
   std::allocator<Aws::Endpoint::EndpointParameter>&) */

EndpointParameter *
std::
__uninitialized_copy_a<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
          allocator *param_4)

{
  EndpointParameter *pEVar1;

  pEVar1 = uninitialized_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
