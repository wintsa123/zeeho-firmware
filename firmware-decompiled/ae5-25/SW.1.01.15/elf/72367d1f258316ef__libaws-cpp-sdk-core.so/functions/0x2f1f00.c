// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
// 地址：0x2f1f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
     construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
               (allocator *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
            (param_1,param_2,param_3);
  return;
}
