// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Aws::Endpoint::EndpointParameter>
// 地址：0x30e910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
emplace_back<Aws::Endpoint::EndpointParameter>
          (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *this,EndpointParameter *param_1)

{
  emplace_back<Aws::Endpoint::EndpointParameter>(this,param_1);
  return;
}
