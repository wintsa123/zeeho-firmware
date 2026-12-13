// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x327af0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >::base() const
    */

__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> * __thiscall
__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::base
          (__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *this)

{
  return this;
}
