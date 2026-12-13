// 功能：构造 GetBucketCorsRequest 对象。
// 名称：GetBucketCorsRequest
// 地址：0x1e6ea8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsRequest::GetBucketCorsRequest(std::__cxx11::string const&) */

GetBucketCorsRequest * __thiscall
AlibabaCloud::OSS::GetBucketCorsRequest::GetBucketCorsRequest
          (GetBucketCorsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketCorsRequest_00273d54;
  return this;
}
