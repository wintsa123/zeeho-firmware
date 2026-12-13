// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<3u,char_const*,bool>
// 地址：0x3e753c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const*& std::__get_helper<3u, char const*, bool>(std::_Tuple_impl<3u, char const*, bool>&)
    */

char ** std::__get_helper<3u,char_const*,bool>(_Tuple_impl *param_1)

{
  char **ppcVar1;

  ppcVar1 = (char **)_Tuple_impl<3u,char_const*,bool>::_M_head(param_1);
  return ppcVar1;
}
