// 功能：构造 DeleteMarkerEntry 对象。
// 名称：DeleteMarkerEntry
// 地址：0x1dc8b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerEntry::DeleteMarkerEntry(Aws::Utils::Xml::XmlNode const&) */

DeleteMarkerEntry * __thiscall
Aws::S3::Model::DeleteMarkerEntry::DeleteMarkerEntry(DeleteMarkerEntry *this,XmlNode *param_1)

{
  Owner::Owner((Owner *)this);
  this[0x38] = (DeleteMarkerEntry)0x0;
  std::__cxx11::string::string((string *)(this + 0x3c));
  this[0x54] = (DeleteMarkerEntry)0x0;
  std::__cxx11::string::string((string *)(this + 0x58));
  this[0x70] = (DeleteMarkerEntry)0x0;
  this[0x71] = (DeleteMarkerEntry)0x0;
  this[0x72] = (DeleteMarkerEntry)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x78));
  this[0x88] = (DeleteMarkerEntry)0x0;
  operator=(this,param_1);
  return this;
}
