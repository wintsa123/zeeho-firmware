// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::__cxx11::regex_traits<char>::_RegexMask,std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>>
// 地址：0x245488
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>
   std::__make_move_if_noexcept_iterator<std::__cxx11::regex_traits<char>::_RegexMask,
   std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>
   >(std::__cxx11::regex_traits<char>::_RegexMask*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::__cxx11::regex_traits<char>::_RegexMask,std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>>
          (_RegexMask *param_1)

{
  undefined4 local_c;

  move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::move_iterator
            ((move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *)&local_c,param_1);
  return local_c;
}
