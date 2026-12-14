// 功能：实现 __relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator…：处理相关业务逻辑；调用 std::allocator<Aws::Endpoint::EndpointParameter> >、std::allocator<Aws::Endpoint::EndpointParameter>>、__addressof<Aws::Endpoint::EndpointParamet…
// 名称：__relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x2fed20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter* std::__relocate_a_1<Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>
   >(Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&) */

EndpointParameter *
std::
__relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
          allocator *param_4)

{
  EndpointParameter *pEVar1;
  EndpointParameter *pEVar2;
  EndpointParameter *local_1c;
  EndpointParameter *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x3c) {
    pEVar1 = __addressof<Aws::Endpoint::EndpointParameter>(local_14);
    pEVar2 = __addressof<Aws::Endpoint::EndpointParameter>(local_1c);
    __relocate_object_a<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
              (pEVar1,pEVar2,param_4);
    local_14 = local_14 + 0x3c;
  }
  return local_14;
}
