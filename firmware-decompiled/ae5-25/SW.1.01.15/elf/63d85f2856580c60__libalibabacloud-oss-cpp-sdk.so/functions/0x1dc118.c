// 功能：构造 CompleteBucketWormRequest 对象。
// 名称：CompleteBucketWormRequest
// 地址：0x1dc118
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteBucketWormRequest::CompleteBucketWormRequest(std::__cxx11::string
   const&, std::__cxx11::string const&) */

CompleteBucketWormRequest * __thiscall
AlibabaCloud::OSS::CompleteBucketWormRequest::CompleteBucketWormRequest
          (CompleteBucketWormRequest *this,string *param_1,string *param_2)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__CompleteBucketWormRequest_00273880;
  std::__cxx11::string::string((string *)(this + 0x74),param_2);
  return this;
}
