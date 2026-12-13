// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcd82e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char* const*, std::vector<char*, std::allocator<char*> > >::base()
   const */

__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> * __thiscall
__gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::base
          (__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *this)

{
  return this;
}
