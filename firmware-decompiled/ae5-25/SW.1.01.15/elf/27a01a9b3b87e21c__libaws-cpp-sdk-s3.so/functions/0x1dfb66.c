// 功能：构造 Encryption 对象。
// 名称：Encryption
// 地址：0x1dfb66
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Encryption::Encryption(Aws::Utils::Xml::XmlNode const&) */

Encryption * __thiscall Aws::S3::Model::Encryption::Encryption(Encryption *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (Encryption)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  this[0x20] = (Encryption)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (Encryption)0x0;
  operator=(this,param_1);
  return this;
}
