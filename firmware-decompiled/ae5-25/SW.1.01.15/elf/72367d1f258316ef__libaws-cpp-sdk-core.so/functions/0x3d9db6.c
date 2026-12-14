// 功能：__relocate_a 的逐元素实现：对 Aws::Endpoint::EndpointParameter 执行 __relocate_object_a（移动构造到目标并销毁源）并返回目标末指针。
// 名称：__relocate_a_1<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
// 地址：0x3d9db6
// 组件：libaws-cpp-sdk-core.so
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
