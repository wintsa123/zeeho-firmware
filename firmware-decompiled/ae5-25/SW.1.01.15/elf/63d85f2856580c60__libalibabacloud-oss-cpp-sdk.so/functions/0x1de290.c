// 功能：构造 CopyObjectRequest 对象。
// 名称：CopyObjectRequest
// 地址：0x1de290
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectRequest::CopyObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::ObjectMetaData const&) */

CopyObjectRequest * __thiscall
AlibabaCloud::OSS::CopyObjectRequest::CopyObjectRequest
          (CopyObjectRequest *this,string *param_1,string *param_2,ObjectMetaData *param_3)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CopyObjectRequest_002738f4;
  std::__cxx11::string::string((string *)(this + 0x90));
  std::__cxx11::string::string((string *)(this + 0xa8));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0xc0),param_3);
  return this;
}
