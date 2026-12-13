// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>>
// 地址：0x2f7108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Node_iterator *
std::
forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>>
          (type *param_1)

{
  _Node_iterator *p_Var1;

  p_Var1 = forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>>
                     (param_1);
  return p_Var1;
}
