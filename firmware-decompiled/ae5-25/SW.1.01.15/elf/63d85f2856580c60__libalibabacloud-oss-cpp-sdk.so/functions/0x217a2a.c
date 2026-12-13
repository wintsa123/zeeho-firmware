// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x217a2a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::thread*, std::vector<std::thread, std::allocator<std::thread> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>> * __thiscall
__gnu_cxx::__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
operator++(__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
           *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
