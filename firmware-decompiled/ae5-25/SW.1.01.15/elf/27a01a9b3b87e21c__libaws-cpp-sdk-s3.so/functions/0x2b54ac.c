// 功能：析构 S3Location 对象。
// 名称：~S3Location
// 地址：0x2b54ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3Location::~S3Location() */

S3Location * __thiscall Aws::S3::Model::S3Location::~S3Location(S3Location *this)

{
  std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::~vector
            ((vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *)
             (this + 0xa8));
  Tagging::~Tagging((Tagging *)(this + 0x94));
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x84));
  Encryption::~Encryption((Encryption *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
