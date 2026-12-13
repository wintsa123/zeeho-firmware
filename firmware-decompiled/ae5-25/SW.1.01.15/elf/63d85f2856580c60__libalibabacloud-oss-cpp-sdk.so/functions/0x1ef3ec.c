// 功能：析构 GetBucketTaggingRequest 对象。
// 名称：~GetBucketTaggingRequest
// 地址：0x1ef3ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketTaggingRequest::~GetBucketTaggingRequest() */

GetBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::GetBucketTaggingRequest::~GetBucketTaggingRequest(GetBucketTaggingRequest *this)

{
  *(undefined ***)this = &PTR__GetBucketTaggingRequest_0027402c;
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
