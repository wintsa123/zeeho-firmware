// 功能：构造 SessionCredentials 对象。
// 名称：SessionCredentials
// 地址：0x21ffe6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::SessionCredentials(Aws::Utils::Xml::XmlNode const&) */

SessionCredentials * __thiscall
Aws::S3::Model::SessionCredentials::SessionCredentials(SessionCredentials *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (SessionCredentials)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (SessionCredentials)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  this[0x50] = (SessionCredentials)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x58));
  this[0x68] = (SessionCredentials)0x0;
  operator=(this,param_1);
  return this;
}
