// 功能：构造 CreateSelectObjectMetaRequest 对象。
// 名称：CreateSelectObjectMetaRequest
// 地址：0x1df05c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::CreateSelectObjectMetaRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

CreateSelectObjectMetaRequest * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaRequest::CreateSelectObjectMetaRequest
          (CreateSelectObjectMetaRequest *this,string *param_1,string *param_2)

{
  uint uVar1;

  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__CreateSelectObjectMetaRequest_00273964;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x94] = (CreateSelectObjectMetaRequest)0x0;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
