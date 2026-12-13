// 功能：析构 DeleteBucketEncryptionRequest 对象。
// 名称：~DeleteBucketEncryptionRequest
// 地址：0x30bda8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteBucketEncryptionRequest::~DeleteBucketEncryptionRequest() */

DeleteBucketEncryptionRequest * __thiscall
Aws::S3::Model::DeleteBucketEncryptionRequest::~DeleteBucketEncryptionRequest
          (DeleteBucketEncryptionRequest *this)

{
  ~DeleteBucketEncryptionRequest(this);
  operator_delete(this);
  return this;
}
