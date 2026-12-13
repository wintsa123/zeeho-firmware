// 功能：析构 CreateSelectObjectMetaRequest 对象。
// 名称：~CreateSelectObjectMetaRequest
// 地址：0x1df4c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::~CreateSelectObjectMetaRequest() */

CreateSelectObjectMetaRequest * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaRequest::~CreateSelectObjectMetaRequest
          (CreateSelectObjectMetaRequest *this)

{
  *(undefined ***)this = &PTR__CreateSelectObjectMetaRequest_00273964;
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
