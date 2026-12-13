// 功能：构造 Initiator 对象。
// 名称：Initiator
// 地址：0x1f2ade
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Initiator::Initiator(Aws::Utils::Xml::XmlNode const&) */

Initiator * __thiscall Aws::S3::Model::Initiator::Initiator(Initiator *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Initiator)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Initiator)0x0;
  operator=(this,param_1);
  return this;
}
