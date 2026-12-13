// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x30f1d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
     destroy<Aws::Endpoint::EndpointParameter>(allocator *param_1,EndpointParameter *param_2)

{
  destroy<Aws::Endpoint::EndpointParameter>(param_1,param_2);
  return;
}
