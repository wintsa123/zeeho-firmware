// 功能：构造 GetBucketStatRequest 对象。
// 名称：GetBucketStatRequest
// 地址：0x1eeb54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStatRequest::GetBucketStatRequest(std::__cxx11::string const&) */

GetBucketStatRequest * __thiscall
AlibabaCloud::OSS::GetBucketStatRequest::GetBucketStatRequest
          (GetBucketStatRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketStatRequest_00273fbc;
  return this;
}
