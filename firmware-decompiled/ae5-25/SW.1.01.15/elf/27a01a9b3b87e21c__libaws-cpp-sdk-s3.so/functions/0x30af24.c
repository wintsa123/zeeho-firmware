// 功能：析构 GetBucketTaggingRequest 对象。
// 名称：~GetBucketTaggingRequest
// 地址：0x30af24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketTaggingRequest::~GetBucketTaggingRequest() */

GetBucketTaggingRequest * __thiscall
Aws::S3::Model::GetBucketTaggingRequest::~GetBucketTaggingRequest(GetBucketTaggingRequest *this)

{
  ~GetBucketTaggingRequest(this);
  operator_delete(this);
  return this;
}
