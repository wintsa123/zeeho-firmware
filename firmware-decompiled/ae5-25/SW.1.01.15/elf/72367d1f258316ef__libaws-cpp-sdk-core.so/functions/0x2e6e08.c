// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
// 地址：0x2e6e08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Rb_tree_iterator *
std::
forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
          (type *param_1)

{
  _Rb_tree_iterator *p_Var1;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
                     (param_1);
  return p_Var1;
}
