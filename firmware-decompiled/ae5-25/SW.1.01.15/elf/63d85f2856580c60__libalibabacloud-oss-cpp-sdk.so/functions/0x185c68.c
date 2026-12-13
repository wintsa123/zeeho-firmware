// 功能：析构 GetBucketLoggingRequest 对象。
// 名称：~GetBucketLoggingRequest
// 地址：0x185c68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingRequest::~GetBucketLoggingRequest() */

GetBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::GetBucketLoggingRequest::~GetBucketLoggingRequest(GetBucketLoggingRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketLoggingRequest_00273ea4;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
