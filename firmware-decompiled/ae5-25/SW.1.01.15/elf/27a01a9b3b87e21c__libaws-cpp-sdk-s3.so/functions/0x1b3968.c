// 功能：通过过程链接表转发对 std::_Rb_tree::_S_left 的调用。
// 名称：_S_left
// 地址：0x1b3968
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
     ::_S_left(_Rb_tree_node_base *param_1)

{
  _S_left(param_1);
  return;
}
