// 功能：构造 SetBucketTaggingRequest 对象。
// 名称：SetBucketTaggingRequest
// 地址：0x20fd46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketTaggingRequest::SetBucketTaggingRequest(std::__cxx11::string const&,
   AlibabaCloud::OSS::Tagging const&) */

SetBucketTaggingRequest * __thiscall
AlibabaCloud::OSS::SetBucketTaggingRequest::SetBucketTaggingRequest
          (SetBucketTaggingRequest *this,string *param_1,Tagging *param_2)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketTaggingRequest_00274a78;
  Tagging::Tagging((Tagging *)(this + 0x74),param_2);
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
