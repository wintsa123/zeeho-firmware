// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::__cxx11::regex_traits<char>::_RegexMask>
// 地址：0x243b16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::destroy<std::__cxx11::regex_traits<char>::_RegexMask>(std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>&,
   std::__cxx11::regex_traits<char>::_RegexMask*) */

void std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
     destroy<std::__cxx11::regex_traits<char>::_RegexMask>(allocator *param_1,_RegexMask *param_2)

{
  __gnu_cxx::new_allocator<std::__cxx11::regex_traits<char>::_RegexMask>::
  destroy<std::__cxx11::regex_traits<char>::_RegexMask>((_RegexMask *)param_1);
  return;
}
