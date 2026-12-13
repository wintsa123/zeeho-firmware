// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<char**>
// 地址：0xbf3de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char* const*, std::vector<char*, std::allocator<char*> >
   >::__normal_iterator<char**>(__gnu_cxx::__normal_iterator<char**,
   __gnu_cxx::__enable_if<std::__are_same<char**, char**>::__value, std::vector<char*,
   std::allocator<char*> > >::__type> const&) */

__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> * __thiscall
__gnu_cxx::__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>>::
__normal_iterator<char**>
          (__normal_iterator<char*const*,std::vector<char*,std::allocator<char*>>> *this,
          __normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::base
                     ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)param_1)
  ;
  *(undefined4 *)this = *puVar1;
  return this;
}
