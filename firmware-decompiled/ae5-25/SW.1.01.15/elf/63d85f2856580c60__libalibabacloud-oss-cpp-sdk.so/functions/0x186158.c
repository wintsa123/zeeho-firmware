// 功能：析构 RestoreObjectRequest 对象。
// 名称：~RestoreObjectRequest
// 地址：0x186158
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectRequest::~RestoreObjectRequest() */

RestoreObjectRequest * __thiscall
AlibabaCloud::OSS::RestoreObjectRequest::~RestoreObjectRequest(RestoreObjectRequest *this)

{
  *(undefined ***)this = &PTR__RestoreObjectRequest_0027477c;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
