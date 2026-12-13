// 功能：构造 SetBucketWebsiteRequest 对象。
// 名称：SetBucketWebsiteRequest
// 地址：0x2105fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketWebsiteRequest::SetBucketWebsiteRequest(std::__cxx11::string const&)
    */

SetBucketWebsiteRequest * __thiscall
AlibabaCloud::OSS::SetBucketWebsiteRequest::SetBucketWebsiteRequest
          (SetBucketWebsiteRequest *this,string *param_1)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketWebsiteRequest_00274ae8;
  std::__cxx11::string::string((string *)(this + 0x74));
  this[0x8c] = (SetBucketWebsiteRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x90));
  this[0xa8] = (SetBucketWebsiteRequest)0x0;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
