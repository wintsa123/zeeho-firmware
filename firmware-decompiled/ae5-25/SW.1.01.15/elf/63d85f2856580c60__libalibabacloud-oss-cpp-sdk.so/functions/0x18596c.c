// 功能：析构 SetBucketCorsRequest 对象。
// 名称：~SetBucketCorsRequest
// 地址：0x18596c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::~SetBucketCorsRequest() */

SetBucketCorsRequest * __thiscall
AlibabaCloud::OSS::SetBucketCorsRequest::~SetBucketCorsRequest(SetBucketCorsRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketCorsRequest_00274848;
  std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::~list
            ((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             (this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
