// 功能：实现 __relocate_object_a<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter,std::alloca…：处理相关业务逻辑；调用 std::allocator<Aws::Endpoint::EndpointParameter> >、std::allocator<Aws::Endpoint::EndpointParameter>>、move<Aws::Endpoint::EndpointParameter&>、__…
// 名称：__relocate_object_a<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x3033bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::Endpoint::EndpointParameter, Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&) */

void std::
     __relocate_object_a<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
               (EndpointParameter *param_1,EndpointParameter *param_2,allocator *param_3)

{
  type *ptVar1;
  EndpointParameter *pEVar2;

  ptVar1 = move<Aws::Endpoint::EndpointParameter&>(param_2);
  allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
  construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
            (param_3,param_1,(EndpointParameter *)ptVar1);
  pEVar2 = __addressof<Aws::Endpoint::EndpointParameter>(param_2);
  allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
  destroy<Aws::Endpoint::EndpointParameter>(param_3,pEVar2);
  return;
}
