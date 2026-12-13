// 功能：构造 Grantee 对象。
// 名称：Grantee
// 地址：0x1efa18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grantee::Grantee(Aws::Utils::Xml::XmlNode const&) */

Grantee * __thiscall Aws::S3::Model::Grantee::Grantee(Grantee *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Grantee)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Grantee)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  this[0x50] = (Grantee)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (Grantee)0x0;
  std::__cxx11::string::string((string *)(this + 0x5c));
  this[0x74] = (Grantee)0x0;
  operator=(this,param_1);
  return this;
}
