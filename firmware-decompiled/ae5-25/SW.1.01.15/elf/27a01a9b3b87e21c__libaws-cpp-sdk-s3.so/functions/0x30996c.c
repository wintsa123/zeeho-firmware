// 功能：析构 PutBucketVersioningRequest 对象。
// 名称：~PutBucketVersioningRequest
// 地址：0x30996c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketVersioningRequest::~PutBucketVersioningRequest() */

PutBucketVersioningRequest * __thiscall
Aws::S3::Model::PutBucketVersioningRequest::~PutBucketVersioningRequest
          (PutBucketVersioningRequest *this)

{
  ~PutBucketVersioningRequest(this);
  operator_delete(this);
  return this;
}
