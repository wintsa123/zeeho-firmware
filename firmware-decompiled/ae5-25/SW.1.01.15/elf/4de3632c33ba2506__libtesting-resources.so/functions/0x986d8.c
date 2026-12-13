// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::base 的调用。
// 名称：base
// 地址：0x986d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::base
          (__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *this)

{
  base(this);
  return;
}
