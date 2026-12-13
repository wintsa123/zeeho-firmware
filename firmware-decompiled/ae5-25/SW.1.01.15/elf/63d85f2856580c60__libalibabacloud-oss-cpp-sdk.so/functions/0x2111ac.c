// 功能：析构 SetObjectTaggingRequest 对象。
// 名称：~SetObjectTaggingRequest
// 地址：0x2111ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectTaggingRequest::~SetObjectTaggingRequest() */

SetObjectTaggingRequest * __thiscall
AlibabaCloud::OSS::SetObjectTaggingRequest::~SetObjectTaggingRequest(SetObjectTaggingRequest *this)

{
  *(undefined ***)this = &PTR__SetObjectTaggingRequest_00274b58;
  Tagging::~Tagging((Tagging *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
