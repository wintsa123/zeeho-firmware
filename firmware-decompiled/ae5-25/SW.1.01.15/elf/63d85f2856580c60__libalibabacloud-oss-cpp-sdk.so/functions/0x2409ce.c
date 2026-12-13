// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
// 地址：0x2409ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::construct<std::__cxx11::regex_traits<char>::_RegexMask,
   std::__cxx11::regex_traits<char>::_RegexMask
   const&>(std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&,
   std::__cxx11::regex_traits<char>::_RegexMask*, std::__cxx11::regex_traits<char>::_RegexMask
   const&) */

void std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
     construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
               (allocator *param_1,_RegexMask *param_2,_RegexMask *param_3)

{
  _RegexMask *p_Var1;

  p_Var1 = forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::
  construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
            ((new_allocator<std::__cxx11::regex_traits<char>::_RegexMask> *)param_1,param_2,p_Var1);
  return;
}
