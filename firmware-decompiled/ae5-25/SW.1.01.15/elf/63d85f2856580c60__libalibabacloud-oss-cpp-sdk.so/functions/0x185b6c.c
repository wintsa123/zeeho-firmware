// 功能：析构 GetBucketAclRequest 对象。
// 名称：~GetBucketAclRequest
// 地址：0x185b6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketAclRequest::~GetBucketAclRequest() */

GetBucketAclRequest * __thiscall
AlibabaCloud::OSS::GetBucketAclRequest::~GetBucketAclRequest(GetBucketAclRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketAclRequest_00273d1c;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
