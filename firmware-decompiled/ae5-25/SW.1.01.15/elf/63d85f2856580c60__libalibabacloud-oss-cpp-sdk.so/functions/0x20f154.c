// 功能：构造 SetBucketQosInfoRequest 对象。
// 名称：SetBucketQosInfoRequest
// 地址：0x20f154
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketQosInfoRequest::SetBucketQosInfoRequest(std::__cxx11::string const&,
   AlibabaCloud::OSS::QosConfiguration const&) */

SetBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::SetBucketQosInfoRequest::SetBucketQosInfoRequest
          (SetBucketQosInfoRequest *this,string *param_1,QosConfiguration *param_2)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketQosInfoRequest_002749d0;
  memcpy(this + 0x78,param_2,0x48);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
