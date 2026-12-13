// 功能：析构 PutBucketPolicyRequest 对象。
// 名称：~PutBucketPolicyRequest
// 地址：0x309b7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketPolicyRequest::~PutBucketPolicyRequest() */

PutBucketPolicyRequest * __thiscall
Aws::S3::Model::PutBucketPolicyRequest::~PutBucketPolicyRequest(PutBucketPolicyRequest *this)

{
  ~PutBucketPolicyRequest(this);
  operator_delete(this);
  return this;
}
