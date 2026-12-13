// 功能：析构 GetObjectTaggingRequest 对象。
// 名称：~GetObjectTaggingRequest
// 地址：0x1f4ac8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingRequest::~GetObjectTaggingRequest() */

GetObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::GetObjectTaggingRequest::~GetObjectTaggingRequest(GetObjectTaggingRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectTaggingRequest_00274288;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
