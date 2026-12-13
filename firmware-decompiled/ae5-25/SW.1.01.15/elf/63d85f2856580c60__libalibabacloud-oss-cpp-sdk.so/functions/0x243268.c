// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x243268
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > >::vector()
    */

vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> * __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::vector
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
  _Vector_base((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                *)this);
  return this;
}
