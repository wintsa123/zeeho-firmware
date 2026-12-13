// 功能：构造 SetBucketLoggingRequest 对象。
// 名称：SetBucketLoggingRequest
// 地址：0x20e950
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLoggingRequest::SetBucketLoggingRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

SetBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::SetBucketLoggingRequest::SetBucketLoggingRequest
          (SetBucketLoggingRequest *this,string *param_1,string *param_2,string *param_3)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketLoggingRequest_00274928;
  std::__cxx11::string::string((string *)(this + 0x74),param_2);
  std::__cxx11::string::string((string *)(this + 0x8c),param_3);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
