// 功能：构造 GetObjectAclRequest 对象。
// 名称：GetObjectAclRequest
// 地址：0x1f2350
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectAclRequest::GetObjectAclRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

GetObjectAclRequest * __thiscall
AlibabaCloud::OSS::GetObjectAclRequest::GetObjectAclRequest
          (GetObjectAclRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__GetObjectAclRequest_002741b4;
  return this;
}
