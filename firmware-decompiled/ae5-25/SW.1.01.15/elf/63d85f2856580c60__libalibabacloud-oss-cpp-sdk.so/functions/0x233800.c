// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x233800
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::push_back(std::__detail::_State<char>&&) */

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::push_back
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          _State *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__detail::_State<char>&>(param_1);
  emplace_back<std::__detail::_State<char>>(this,ptVar1);
  return;
}
