// 功能：析构 PutObjectRequest 对象。
// 名称：~PutObjectRequest
// 地址：0x185fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest() */

PutObjectRequest * __thiscall
AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest(PutObjectRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectRequest_00274740;
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x98));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
