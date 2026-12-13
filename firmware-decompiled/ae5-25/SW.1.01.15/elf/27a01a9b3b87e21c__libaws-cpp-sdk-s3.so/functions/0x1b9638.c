// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<Aws::Endpoint::EndpointParameter_const*>
// 地址：0x1b9638
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
     ::_M_range_initialize<Aws::Endpoint::EndpointParameter_const*>(void)

{
  _M_range_initialize<Aws::Endpoint::EndpointParameter_const*>();
  return;
}
