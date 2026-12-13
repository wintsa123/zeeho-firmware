// 功能：析构 GetUserQosInfoRequest 对象。
// 名称：~GetUserQosInfoRequest
// 地址：0x1f54ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetUserQosInfoRequest::~GetUserQosInfoRequest() */

GetUserQosInfoRequest * __thiscall
AlibabaCloud::OSS::GetUserQosInfoRequest::~GetUserQosInfoRequest(GetUserQosInfoRequest *this)

{
  *(undefined ***)this = &PTR__GetUserQosInfoRequest_002742f8;
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
