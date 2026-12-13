// 功能：构造 AbortBucketWormRequest 对象。
// 名称：AbortBucketWormRequest
// 地址：0x1db0a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AbortBucketWormRequest::AbortBucketWormRequest(std::__cxx11::string const&) */

AbortBucketWormRequest * __thiscall
AlibabaCloud::OSS::AbortBucketWormRequest::AbortBucketWormRequest
          (AbortBucketWormRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__AbortBucketWormRequest_002737d4;
  return this;
}
