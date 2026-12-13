// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x3c7670
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>
   >::destroy<Aws::Endpoint::EndpointParameter>(std::allocator<Aws::Endpoint::EndpointParameter>&,
   Aws::Endpoint::EndpointParameter*) */

void std::allocator_traits<std::allocator<Aws::Endpoint::EndpointParameter>>::
     destroy<Aws::Endpoint::EndpointParameter>(allocator *param_1,EndpointParameter *param_2)

{
  __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::
  destroy<Aws::Endpoint::EndpointParameter>
            ((new_allocator<Aws::Endpoint::EndpointParameter> *)param_1,param_2);
  return;
}
