// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2339c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__detail::_State<char>*,
   std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > >
   >::__normal_iterator(std::__detail::_State<char>* const&) */

__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
::__normal_iterator(__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                    *this,_State **param_1)

{
  *(_State **)this = *param_1;
  return this;
}
