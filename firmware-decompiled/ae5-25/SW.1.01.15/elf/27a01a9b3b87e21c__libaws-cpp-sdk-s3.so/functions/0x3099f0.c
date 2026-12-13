// 功能：析构 PutBucketTaggingRequest 对象。
// 名称：~PutBucketTaggingRequest
// 地址：0x3099f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketTaggingRequest::~PutBucketTaggingRequest() */

PutBucketTaggingRequest * __thiscall
Aws::S3::Model::PutBucketTaggingRequest::~PutBucketTaggingRequest(PutBucketTaggingRequest *this)

{
  ~PutBucketTaggingRequest(this);
  operator_delete(this);
  return this;
}
