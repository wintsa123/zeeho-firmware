// 功能：析构 GetBucketVersioningRequest 对象。
// 名称：~GetBucketVersioningRequest
// 地址：0x30aeb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketVersioningRequest::~GetBucketVersioningRequest() */

GetBucketVersioningRequest * __thiscall
Aws::S3::Model::GetBucketVersioningRequest::~GetBucketVersioningRequest
          (GetBucketVersioningRequest *this)

{
  ~GetBucketVersioningRequest(this);
  operator_delete(this);
  return this;
}
