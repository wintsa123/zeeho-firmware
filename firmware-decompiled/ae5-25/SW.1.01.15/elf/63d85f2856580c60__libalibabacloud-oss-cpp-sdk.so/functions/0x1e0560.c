// 功能：构造 DeleteBucketLifecycleRequest 对象。
// 名称：DeleteBucketLifecycleRequest
// 地址：0x1e0560
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketLifecycleRequest::DeleteBucketLifecycleRequest(std::__cxx11::string
   const&) */

DeleteBucketLifecycleRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketLifecycleRequest::DeleteBucketLifecycleRequest
          (DeleteBucketLifecycleRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketLifecycleRequest_00273a7c;
  return this;
}
