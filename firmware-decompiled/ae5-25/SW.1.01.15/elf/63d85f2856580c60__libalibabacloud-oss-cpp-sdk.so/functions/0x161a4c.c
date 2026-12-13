// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::__detail::_State<char>,std::__detail::_State<char>>
// 地址：0x161a4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__detail::_State<char>>>::
     construct<std::__detail::_State<char>,std::__detail::_State<char>>
               (allocator *param_1,_State *param_2,_State *param_3)

{
  construct<std::__detail::_State<char>,std::__detail::_State<char>>(param_1,param_2,param_3);
  return;
}
