// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3d9edc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
::max_size(void)

{
  return 0x1fffffff;
}
