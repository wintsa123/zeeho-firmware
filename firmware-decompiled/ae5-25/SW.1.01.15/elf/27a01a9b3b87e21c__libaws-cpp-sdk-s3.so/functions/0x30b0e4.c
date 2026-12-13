// 功能：析构 GetBucketPolicyRequest 对象。
// 名称：~GetBucketPolicyRequest
// 地址：0x30b0e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyRequest::~GetBucketPolicyRequest() */

GetBucketPolicyRequest * __thiscall
Aws::S3::Model::GetBucketPolicyRequest::~GetBucketPolicyRequest(GetBucketPolicyRequest *this)

{
  ~GetBucketPolicyRequest(this);
  operator_delete(this);
  return this;
}
