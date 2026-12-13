// 功能：构造 ObjectVersion 对象。
// 名称：ObjectVersion
// 地址：0x206d20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectVersion::ObjectVersion(Aws::Utils::Xml::XmlNode const&) */

ObjectVersion * __thiscall
Aws::S3::Model::ObjectVersion::ObjectVersion(ObjectVersion *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ObjectVersion)0x0;
  std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
  vector((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
          *)(this + 0x1c));
  this[0x28] = (ObjectVersion)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x38] = (ObjectVersion)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (ObjectVersion)0x0;
  std::__cxx11::string::string((string *)(this + 0x44));
  this[0x5c] = (ObjectVersion)0x0;
  std::__cxx11::string::string((string *)(this + 0x60));
  this[0x78] = (ObjectVersion)0x0;
  this[0x79] = (ObjectVersion)0x0;
  this[0x7a] = (ObjectVersion)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x80));
  this[0x90] = (ObjectVersion)0x0;
  Owner::Owner((Owner *)(this + 0x94));
  this[0xcc] = (ObjectVersion)0x0;
  RestoreStatus::RestoreStatus((RestoreStatus *)(this + 0xd0));
  this[0xf0] = (ObjectVersion)0x0;
  operator=(this,param_1);
  return this;
}
