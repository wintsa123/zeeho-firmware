// 功能：析构 GetBucketEncryptionRequest 对象。
// 名称：~GetBucketEncryptionRequest
// 地址：0x30b4ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketEncryptionRequest::~GetBucketEncryptionRequest() */

GetBucketEncryptionRequest * __thiscall
Aws::S3::Model::GetBucketEncryptionRequest::~GetBucketEncryptionRequest
          (GetBucketEncryptionRequest *this)

{
  ~GetBucketEncryptionRequest(this);
  operator_delete(this);
  return this;
}
