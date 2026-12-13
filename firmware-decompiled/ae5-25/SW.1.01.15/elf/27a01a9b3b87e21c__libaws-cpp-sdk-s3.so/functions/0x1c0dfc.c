// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
// 地址：0x1c0dfc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Rb_tree_iterator *
std::
forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
          (type *param_1)

{
  _Rb_tree_iterator *p_Var1;

  p_Var1 = forward<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
                     (param_1);
  return p_Var1;
}
