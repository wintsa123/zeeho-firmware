// 功能：未初始化区间拷贝的分发实现：对可平凡拷贝类型直接搬移，否则逐个构造
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
// 地址：0x32ca4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string*>(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string*) */

string * std::__uninitialized_copy<false>::
         __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                   (undefined4 param_1,undefined4 param_2,string *param_3)

{
  bool bVar1;
  string *psVar2;
  string *psVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  string *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20)
        , bVar1) {
    psVar2 = __addressof<std::__cxx11::string>(local_14);
    psVar3 = (string *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                          *)local_1c);
    _Construct<std::__cxx11::string,std::__cxx11::string_const&>(psVar2,psVar3);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)local_1c);
    local_14 = local_14 + 0x18;
  }
  return local_14;
}
