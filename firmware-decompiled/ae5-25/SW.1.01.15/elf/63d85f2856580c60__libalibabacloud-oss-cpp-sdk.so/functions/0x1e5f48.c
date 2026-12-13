// 功能：构造 ExtendBucketWormRequest 对象。
// 名称：ExtendBucketWormRequest
// 地址：0x1e5f48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ExtendBucketWormRequest::ExtendBucketWormRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, unsigned int) */

ExtendBucketWormRequest * __thiscall
AlibabaCloud::OSS::ExtendBucketWormRequest::ExtendBucketWormRequest
          (ExtendBucketWormRequest *this,string *param_1,string *param_2,uint param_3)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__ExtendBucketWormRequest_00273cac;
  std::__cxx11::string::string((string *)(this + 0x74),param_2);
  *(uint *)(this + 0x8c) = param_3;
  return this;
}
