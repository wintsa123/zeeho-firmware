// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x232580
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > >::end() */

undefined4 __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::end
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
  ::__normal_iterator((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                       *)&local_c,(_State **)(this + 4));
  return local_c;
}
