// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator<char**>
// 地址：0x9c458
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
__normal_iterator<char**>
          (__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *this,
          __normal_iterator *param_1)

{
  __normal_iterator<char**>(this,param_1);
  return;
}
