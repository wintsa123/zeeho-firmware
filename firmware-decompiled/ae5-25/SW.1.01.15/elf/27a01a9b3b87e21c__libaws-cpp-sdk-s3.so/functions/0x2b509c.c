// 功能：析构 ObjectVersion 对象。
// 名称：~ObjectVersion
// 地址：0x2b509c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectVersion::~ObjectVersion() */

ObjectVersion * __thiscall Aws::S3::Model::ObjectVersion::~ObjectVersion(ObjectVersion *this)

{
  Owner::~Owner((Owner *)(this + 0x94));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x44));
  std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
  ~vector((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
           *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
