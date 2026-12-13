// 功能：通过过程链接表转发对 std::_Function_base::_Base_manager::_M_destroy 的调用。
// 名称：_M_destroy
// 地址：0x1b5984
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Function_base::
     _Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>>
     ::_M_destroy(void)

{
  _M_destroy();
  return;
}
