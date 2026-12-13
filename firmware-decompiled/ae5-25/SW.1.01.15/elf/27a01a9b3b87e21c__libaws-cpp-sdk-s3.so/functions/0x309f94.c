// 功能：析构 PutBucketEncryptionRequest 对象。
// 名称：~PutBucketEncryptionRequest
// 地址：0x309f94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketEncryptionRequest::~PutBucketEncryptionRequest() */

PutBucketEncryptionRequest * __thiscall
Aws::S3::Model::PutBucketEncryptionRequest::~PutBucketEncryptionRequest
          (PutBucketEncryptionRequest *this)

{
  ~PutBucketEncryptionRequest(this);
  operator_delete(this);
  return this;
}
