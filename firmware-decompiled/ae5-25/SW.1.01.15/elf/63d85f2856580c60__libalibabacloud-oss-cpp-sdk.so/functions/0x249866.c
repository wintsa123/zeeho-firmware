// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
// 地址：0x249866
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   >::destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char> >
   >(std::__detail::_NFA<std::__cxx11::regex_traits<char> >*) */

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
          (new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *this,_NFA *param_1)

{
  std::__detail::_NFA<std::__cxx11::regex_traits<char>>::~_NFA
            ((_NFA<std::__cxx11::regex_traits<char>> *)param_1);
  return;
}
