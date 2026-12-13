// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*>
// 地址：0x247cfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask
   const*, std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >,
   std::__cxx11::regex_traits<char>::_RegexMask*>(__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask
   const*, std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask const*,
   std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > >,
   std::__cxx11::regex_traits<char>::_RegexMask*) */

_RegexMask *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*>
          (undefined4 param_1,undefined4 param_2,_RegexMask *param_3)

{
  bool bVar1;
  _RegexMask *p_Var2;
  _RegexMask *p_Var3;
  undefined4 local_20;
  undefined4 local_1c [2];
  _RegexMask *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20)
        , bVar1) {
    p_Var2 = __addressof<std::__cxx11::regex_traits<char>::_RegexMask>(local_14);
    p_Var3 = (_RegexMask *)
             __gnu_cxx::
             __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
             ::operator*((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                          *)local_1c);
    _Construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
              (p_Var2,p_Var3);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
    ::operator++((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                  *)local_1c);
    local_14 = local_14 + 4;
  }
  return local_14;
}
