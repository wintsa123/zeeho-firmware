// 功能：析构 DeleteMarkerEntry 对象。
// 名称：~DeleteMarkerEntry
// 地址：0x2b50de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerEntry::~DeleteMarkerEntry() */

DeleteMarkerEntry * __thiscall
Aws::S3::Model::DeleteMarkerEntry::~DeleteMarkerEntry(DeleteMarkerEntry *this)

{
  std::__cxx11::string::~string((string *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x3c));
  Owner::~Owner((Owner *)this);
  return this;
}
