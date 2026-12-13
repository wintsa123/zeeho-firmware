// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3af456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<aws_host_address const*, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
* __thiscall
__gnu_cxx::
__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
::operator++(__normal_iterator<aws_host_address_const*,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>>
             *this)

{
  *(int *)this = *(int *)this + 0x28;
  return this;
}
