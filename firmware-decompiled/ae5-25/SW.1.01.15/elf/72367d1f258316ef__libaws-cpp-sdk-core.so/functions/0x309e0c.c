// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
// 地址：0x309e0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
     ::
     _M_range_initialize<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
               (void)

{
  _M_range_initialize<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*>
            ();
  return;
}
