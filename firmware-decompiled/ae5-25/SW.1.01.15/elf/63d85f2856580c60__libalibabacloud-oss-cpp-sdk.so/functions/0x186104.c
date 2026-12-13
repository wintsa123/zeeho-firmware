// 功能：析构 GetObjectMetaRequest 对象。
// 名称：~GetObjectMetaRequest
// 地址：0x186104
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectMetaRequest::~GetObjectMetaRequest() */

GetObjectMetaRequest * __thiscall
AlibabaCloud::OSS::GetObjectMetaRequest::~GetObjectMetaRequest(GetObjectMetaRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectMetaRequest_00274214;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
