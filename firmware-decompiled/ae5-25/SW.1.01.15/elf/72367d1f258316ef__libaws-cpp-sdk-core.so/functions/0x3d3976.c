// 功能：把 Aws::Endpoint::EndpointParameter 源区间迁移到目标存储（__relocate_a）：按元素类型分派 __relocate_a_1 或 __builtin_memmove，返回目标末指针。
// 名称：__relocate_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x3d3976
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter* std::__relocate_a<Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>
   >(Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&) */

EndpointParameter *
std::
__relocate_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
          allocator *param_4)

{
  EndpointParameter *pEVar1;
  EndpointParameter *pEVar2;
  EndpointParameter *pEVar3;

  pEVar1 = __niter_base<Aws::Endpoint::EndpointParameter*>(param_1);
  pEVar2 = __niter_base<Aws::Endpoint::EndpointParameter*>(param_2);
  pEVar3 = __niter_base<Aws::Endpoint::EndpointParameter*>(param_3);
  pEVar1 = __relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                     (pEVar1,pEVar2,pEVar3,param_4);
  return pEVar1;
}
