// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x311898
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
     ::_S_relocate(EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3,
                  allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
