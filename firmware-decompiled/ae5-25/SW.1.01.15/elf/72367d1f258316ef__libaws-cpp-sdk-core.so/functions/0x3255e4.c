// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<std::__cxx11::string*>
// 地址：0x3255e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >
   >::__normal_iterator<std::__cxx11::string*>(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   __gnu_cxx::__enable_if<std::__are_same<std::__cxx11::string*, std::__cxx11::string*>::__value,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >::__type> const&) */

__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
::__normal_iterator<std::__cxx11::string*>
          (__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           ::base((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
