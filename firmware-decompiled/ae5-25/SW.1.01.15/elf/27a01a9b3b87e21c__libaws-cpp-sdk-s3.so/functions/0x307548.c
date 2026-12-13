// 功能：析构 Cache 对象。
// 名称：~Cache
// 地址：0x307548
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::~Cache() */

Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> * __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::~Cache
          (Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity> *this)

{
  std::
  map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
  ::~map((map<std::__cxx11::string,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>
          *)this);
  return this;
}
