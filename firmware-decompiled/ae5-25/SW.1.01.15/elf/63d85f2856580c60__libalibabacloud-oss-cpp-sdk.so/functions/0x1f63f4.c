// 功能：构造 InitiateMultipartUploadRequest 对象。
// 名称：InitiateMultipartUploadRequest
// 地址：0x1f63f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, AlibabaCloud::OSS::ObjectMetaData const&) */

InitiateMultipartUploadRequest * __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::InitiateMultipartUploadRequest
          (InitiateMultipartUploadRequest *this,string *param_1,string *param_2,
          ObjectMetaData *param_3)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__InitiateMultipartUploadRequest_002743a0;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x90),param_3);
  std::__cxx11::string::string((string *)(this + 0xc0));
  this[0xd8] = (InitiateMultipartUploadRequest)0x0;
  this[0xd9] = (InitiateMultipartUploadRequest)0x0;
  return this;
}
