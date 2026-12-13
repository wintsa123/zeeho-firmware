// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::__detail::_State<char>,std::__detail::_State<char>const*>
// 地址：0x15cf1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_State * std::
         __make_move_if_noexcept_iterator<std::__detail::_State<char>,std::__detail::_State<char>const*>
                   (_State *param_1)

{
  _State *p_Var1;

  p_Var1 = __make_move_if_noexcept_iterator<std::__detail::_State<char>,std::__detail::_State<char>const*>
                     (param_1);
  return p_Var1;
}
