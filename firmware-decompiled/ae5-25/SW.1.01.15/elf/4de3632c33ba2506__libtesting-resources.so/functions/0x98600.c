// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>
// 地址：0x98600
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Node_iterator *
std::forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>(type *param_1)

{
  _Node_iterator *p_Var1;

  p_Var1 = forward<std::__detail::_Node_iterator<std::__cxx11::string,true,true>>(param_1);
  return p_Var1;
}
