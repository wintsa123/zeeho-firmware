// 功能：通过过程链接表转发对 std::_Rb_tree_const_iterator::operator-> 的调用。
// 名称：operator->
// 地址：0x1c6484
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
::operator->(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>
             *this)

{
  operator->(this);
  return;
}
