// 功能：实现 _Destroy<std::__detail::_State<char>*>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::__detail::_State<char>*>、_Destroy_aux<false>::__destroy<std::__detail::_State<char>*>，返回处理结果。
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
