// 功能：析构 InitiateMultipartUploadRequest 对象。
// 名称：~InitiateMultipartUploadRequest
// 地址：0x1aa0f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::~InitiateMultipartUploadRequest() */

InitiateMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::~InitiateMultipartUploadRequest
          (InitiateMultipartUploadRequest *this)

{
  *(undefined ***)this = &PTR__InitiateMultipartUploadRequest_002743a0;
  std::__cxx11::string::~string((string *)(this + 0xc0));
  ObjectMetaData::~ObjectMetaData((ObjectMetaData *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
