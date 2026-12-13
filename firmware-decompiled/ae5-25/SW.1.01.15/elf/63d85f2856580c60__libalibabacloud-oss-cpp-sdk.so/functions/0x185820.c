// 功能：析构 SetBucketAclRequest 对象。
// 名称：~SetBucketAclRequest
// 地址：0x185820
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketAclRequest::~SetBucketAclRequest() */

SetBucketAclRequest * __thiscall
AlibabaCloud::OSS::SetBucketAclRequest::~SetBucketAclRequest(SetBucketAclRequest *this)

{
  ~SetBucketAclRequest(this);
  operator_delete(this);
  return this;
}
