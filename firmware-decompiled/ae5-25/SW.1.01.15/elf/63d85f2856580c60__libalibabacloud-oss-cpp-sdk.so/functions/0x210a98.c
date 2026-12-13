// 功能：构造 SetObjectAclRequest 对象。
// 名称：SetObjectAclRequest
// 地址：0x210a98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclRequest::SetObjectAclRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::CannedAccessControlList) */

SetObjectAclRequest * __thiscall
AlibabaCloud::OSS::SetObjectAclRequest::SetObjectAclRequest
          (SetObjectAclRequest *this,string *param_1,string *param_2,undefined4 param_4)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__SetObjectAclRequest_00274b20;
  *(undefined4 *)(this + 0x90) = param_4;
  this[0x94] = (SetObjectAclRequest)0x1;
  return this;
}
