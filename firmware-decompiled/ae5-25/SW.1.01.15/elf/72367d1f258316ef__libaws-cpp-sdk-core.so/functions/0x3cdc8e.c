// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3cdc8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
::operator++(__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
             *this)

{
  *(int *)this = *(int *)this + 0x3c;
  return this;
}
