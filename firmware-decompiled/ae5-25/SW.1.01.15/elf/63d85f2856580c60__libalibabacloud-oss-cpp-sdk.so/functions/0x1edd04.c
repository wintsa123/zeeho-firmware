// 功能：析构 GetBucketPolicyRequest 对象。
// 名称：~GetBucketPolicyRequest
// 地址：0x1edd04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPolicyRequest::~GetBucketPolicyRequest() */

GetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::GetBucketPolicyRequest::~GetBucketPolicyRequest(GetBucketPolicyRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketPolicyRequest_00273f14;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
