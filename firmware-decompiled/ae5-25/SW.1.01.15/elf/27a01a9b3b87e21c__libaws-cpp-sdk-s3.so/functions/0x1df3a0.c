// 功能：构造 Destination 对象。
// 名称：Destination
// 地址：0x1df3a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Destination::Destination(Aws::Utils::Xml::XmlNode const&) */

Destination * __thiscall
Aws::S3::Model::Destination::Destination(Destination *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Destination)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Destination)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (Destination)0x0;
  AccessControlTranslation::AccessControlTranslation((AccessControlTranslation *)(this + 0x40));
  this[0x48] = (Destination)0x0;
  EncryptionConfiguration::EncryptionConfiguration((EncryptionConfiguration *)(this + 0x4c));
  this[0x68] = (Destination)0x0;
  ReplicationTime::ReplicationTime((ReplicationTime *)(this + 0x6c));
  this[0x80] = (Destination)0x0;
  Metrics::Metrics((Metrics *)(this + 0x84));
  this[0x98] = (Destination)0x0;
  operator=(this,param_1);
  return this;
}
