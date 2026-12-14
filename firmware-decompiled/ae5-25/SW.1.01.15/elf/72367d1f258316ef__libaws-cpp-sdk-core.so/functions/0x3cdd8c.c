// 功能：对 vector<Aws::Endpoint::EndpointParameter> 的源区间 [first,last) 做 relocate（迁移式搬移）：在目标未初始化存储中移动构造每个 Aws::Endpoint::EndpointParameter 并销毁源对象，返回目标末指针；用于 vector 扩容搬移元素。
// 名称：_S_do_relocate
// 地址：0x3cdd8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter>
   >::_S_do_relocate(Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&,
   std::integral_constant<bool, true>) */

EndpointParameter *
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
_S_do_relocate(EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
              allocator *param_4)

{
  EndpointParameter *pEVar1;

  pEVar1 = __relocate_a<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*,std::allocator<Aws::Endpoint::EndpointParameter>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
