// 功能：通过过程链接表转发对 std::map::emplace 的调用。
// 名称：emplace<std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
// 地址：0x1ba430
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
     ::
     emplace<std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
               (string *param_1,Value *param_2)

{
  emplace<std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
            (param_1,param_2);
  return;
}
