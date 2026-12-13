// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1d69b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> * __thiscall
__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::operator++
          (__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
