// 功能：析构 SessionCredentials 对象。
// 名称：~SessionCredentials
// 地址：0x2b1d44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::~SessionCredentials() */

SessionCredentials * __thiscall
Aws::S3::Model::SessionCredentials::~SessionCredentials(SessionCredentials *this)

{
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
