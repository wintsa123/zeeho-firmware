// 功能：析构 GetBucketTaggingResult 对象。
// 名称：~GetBucketTaggingResult
// 地址：0x2b8b16
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketTaggingResult::~GetBucketTaggingResult() */

GetBucketTaggingResult * __thiscall
Aws::S3::Model::GetBucketTaggingResult::~GetBucketTaggingResult(GetBucketTaggingResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0xc));
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)this);
  return this;
}
