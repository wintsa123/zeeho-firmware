// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x239654
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,true> *
__thiscall
std::_Sp_ebo_helper<0,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,true>
                *this)

{
  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::~allocator
            ((allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *)this);
  return this;
}
