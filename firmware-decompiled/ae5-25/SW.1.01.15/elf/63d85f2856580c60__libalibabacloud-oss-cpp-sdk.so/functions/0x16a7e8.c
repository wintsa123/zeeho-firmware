// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<std::__detail::_State<char>,std::__detail::_State<char>const&>
// 地址：0x16a7e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<std::__detail::_State<char>,std::__detail::_State<char>const&>
               (_State *param_1,_State *param_2)

{
  _Construct<std::__detail::_State<char>,std::__detail::_State<char>const&>(param_1,param_2);
  return;
}
