// 功能：构造 GetBucketWebsiteRequest 对象。
// 名称：GetBucketWebsiteRequest
// 地址：0x1efb98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteRequest::GetBucketWebsiteRequest(std::__cxx11::string const&)
    */

GetBucketWebsiteRequest * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteRequest::GetBucketWebsiteRequest
          (GetBucketWebsiteRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketWebsiteRequest_0027409c;
  return this;
}
