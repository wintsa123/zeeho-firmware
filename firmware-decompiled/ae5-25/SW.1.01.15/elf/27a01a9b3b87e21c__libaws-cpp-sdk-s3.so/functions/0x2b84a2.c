// 功能：析构 GetBucketAclResult 对象。
// 名称：~GetBucketAclResult
// 地址：0x2b84a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAclResult::~GetBucketAclResult() */

GetBucketAclResult * __thiscall
Aws::S3::Model::GetBucketAclResult::~GetBucketAclResult(GetBucketAclResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x44));
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::~vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x38));
  Owner::~Owner((Owner *)this);
  return this;
}
