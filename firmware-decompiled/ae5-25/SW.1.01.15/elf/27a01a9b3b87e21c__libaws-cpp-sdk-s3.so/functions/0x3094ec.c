// 功能：析构 PutObjectRetentionRequest 对象。
// 名称：~PutObjectRetentionRequest
// 地址：0x3094ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionRequest::~PutObjectRetentionRequest() */

PutObjectRetentionRequest * __thiscall
Aws::S3::Model::PutObjectRetentionRequest::~PutObjectRetentionRequest
          (PutObjectRetentionRequest *this)

{
  ~PutObjectRetentionRequest(this);
  operator_delete(this);
  return this;
}
