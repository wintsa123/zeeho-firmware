// 功能：构造 GetBucketLifecycleRequest 对象。
// 名称：GetBucketLifecycleRequest
// 地址：0x1ea5e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLifecycleRequest::GetBucketLifecycleRequest(std::__cxx11::string
   const&) */

GetBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::GetBucketLifecycleRequest::GetBucketLifecycleRequest
          (GetBucketLifecycleRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketLifecycleRequest_00273e34;
  return this;
}
