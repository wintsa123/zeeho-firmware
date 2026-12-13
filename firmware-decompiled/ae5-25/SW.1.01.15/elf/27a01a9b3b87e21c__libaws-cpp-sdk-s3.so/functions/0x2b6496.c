// 功能：析构 MetadataEntry 对象。
// 名称：~MetadataEntry
// 地址：0x2b6496
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetadataEntry::~MetadataEntry() */

MetadataEntry * __thiscall Aws::S3::Model::MetadataEntry::~MetadataEntry(MetadataEntry *this)

{
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
