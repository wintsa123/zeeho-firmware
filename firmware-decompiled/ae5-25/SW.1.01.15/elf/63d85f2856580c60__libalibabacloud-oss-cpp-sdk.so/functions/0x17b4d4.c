// 功能：构造 GetObjectMetaRequest 对象。
// 名称：GetObjectMetaRequest
// 地址：0x17b4d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectMetaRequest::GetObjectMetaRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

GetObjectMetaRequest * __thiscall
AlibabaCloud::OSS::GetObjectMetaRequest::GetObjectMetaRequest
          (GetObjectMetaRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetObjectMetaRequest_00274214;
  return this;
}
