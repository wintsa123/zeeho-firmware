// 功能：析构 GetBucketPolicyRequest 对象。
// 名称：~GetBucketPolicyRequest
// 地址：0x1edd38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyRequest::~GetBucketPolicyRequest() */

GetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::GetBucketPolicyRequest::~GetBucketPolicyRequest(GetBucketPolicyRequest *this)

{
  ~GetBucketPolicyRequest(this);
  operator_delete(this);
  return this;
}
