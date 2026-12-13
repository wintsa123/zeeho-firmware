// 功能：析构 SetBucketPolicyRequest 对象。
// 名称：~SetBucketPolicyRequest
// 地址：0x20f108
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketPolicyRequest::~SetBucketPolicyRequest() */

SetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::SetBucketPolicyRequest::~SetBucketPolicyRequest(SetBucketPolicyRequest *this)

{
  ~SetBucketPolicyRequest(this);
  operator_delete(this);
  return this;
}
