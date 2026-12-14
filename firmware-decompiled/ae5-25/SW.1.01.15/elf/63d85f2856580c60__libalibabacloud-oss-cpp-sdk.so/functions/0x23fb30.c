// 功能：实现 __destroy<std::__detail::_State<char>*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<std::__detail::_State<char>*>、__addressof<std::__detail::_State<char>>、_Destroy<std::__detail::_State<char>>，包含循环遍历，返回处理结果。
// 名称：__destroy<std::__detail::_State<char>*>
// 地址：0x23fb30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<std::__detail::_State<char>*>(std::__detail::_State<char>*,
   std::__detail::_State<char>*) */

void std::_Destroy_aux<false>::__destroy<std::__detail::_State<char>*>
               (_State *param_1,_State *param_2)

{
  _State *p_Var1;
  _State *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x18) {
    p_Var1 = __addressof<std::__detail::_State<char>>(local_c);
    _Destroy<std::__detail::_State<char>>(p_Var1);
  }
  return;
}
