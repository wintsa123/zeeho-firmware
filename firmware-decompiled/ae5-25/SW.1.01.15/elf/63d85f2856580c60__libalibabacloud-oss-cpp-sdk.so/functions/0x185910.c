// 功能：析构 SetBucketRefererRequest 对象。
// 名称：~SetBucketRefererRequest
// 地址：0x185910
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRefererRequest::~SetBucketRefererRequest() */

SetBucketRefererRequest * __thiscall
AlibabaCloud::OSS::SetBucketRefererRequest::~SetBucketRefererRequest(SetBucketRefererRequest *this)

{
  *(undefined ***)this = &PTR__SetBucketRefererRequest_00274a08;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x78));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
