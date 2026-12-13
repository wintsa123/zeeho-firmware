// 功能：构造 GetBucketInfoRequest 对象。
// 名称：GetBucketInfoRequest
// 地址：0x1e7de8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketInfoRequest::GetBucketInfoRequest(std::__cxx11::string const&) */

GetBucketInfoRequest * __thiscall
AlibabaCloud::OSS::GetBucketInfoRequest::GetBucketInfoRequest
          (GetBucketInfoRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketInfoRequest_00273dc4;
  return this;
}
