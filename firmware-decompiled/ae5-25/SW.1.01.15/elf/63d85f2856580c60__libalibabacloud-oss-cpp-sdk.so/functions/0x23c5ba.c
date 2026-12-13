// 功能：功能未能确认。
// 名称：_Destroy<std::__detail::_State<char>*>
// 地址：0x23c5ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__detail::_State<char>*>(std::__detail::_State<char>*,
   std::__detail::_State<char>*) */

void std::_Destroy<std::__detail::_State<char>*>(_State *param_1,_State *param_2)

{
  _Destroy_aux<false>::__destroy<std::__detail::_State<char>*>(param_1,param_2);
  return;
}
