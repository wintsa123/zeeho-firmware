// 功能：析构 SetObjectAclRequest 对象。
// 名称：~SetObjectAclRequest
// 地址：0x210c6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclRequest::~SetObjectAclRequest() */

SetObjectAclRequest * __thiscall
AlibabaCloud::OSS::SetObjectAclRequest::~SetObjectAclRequest(SetObjectAclRequest *this)

{
  *(undefined ***)this = &PTR__SetObjectAclRequest_00274b20;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
