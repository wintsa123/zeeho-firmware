// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
// 地址：0x243956
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::construct<std::__cxx11::regex_traits<char>::_RegexMask,
   std::__cxx11::regex_traits<char>::_RegexMask
   const&>(std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask const&) */

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::
construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
          (new_allocator<std::__cxx11::regex_traits<char>::_RegexMask> *this,_RegexMask *param_1,
          _RegexMask *param_2)

{
  _RegexMask *p_Var1;
  undefined4 *puVar2;

  p_Var1 = std::forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>((type *)param_2);
  puVar2 = operator_new(4,param_1);
  *puVar2 = *(undefined4 *)p_Var1;
  return;
}
