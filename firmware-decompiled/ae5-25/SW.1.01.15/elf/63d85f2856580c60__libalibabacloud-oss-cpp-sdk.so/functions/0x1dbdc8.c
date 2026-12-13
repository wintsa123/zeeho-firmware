// 功能：析构 AppendObjectRequest 对象。
// 名称：~AppendObjectRequest
// 地址：0x1dbdc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::~AppendObjectRequest() */

AppendObjectRequest * __thiscall
AlibabaCloud::OSS::AppendObjectRequest::~AppendObjectRequest(AppendObjectRequest *this)

{
  *(undefined ***)this = &PTR__AppendObjectRequest_00273848;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0xa0));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x98));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
