// 功能：析构 GetBucketPolicyStatusRequest 对象。
// 名称：~GetBucketPolicyStatusRequest
// 地址：0x30b074
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyStatusRequest::~GetBucketPolicyStatusRequest() */

GetBucketPolicyStatusRequest * __thiscall
Aws::S3::Model::GetBucketPolicyStatusRequest::~GetBucketPolicyStatusRequest
          (GetBucketPolicyStatusRequest *this)

{
  ~GetBucketPolicyStatusRequest(this);
  operator_delete(this);
  return this;
}
