// 功能：构造 RestoreObjectRequest 对象。
// 名称：RestoreObjectRequest
// 地址：0x208cd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectRequest::RestoreObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

RestoreObjectRequest * __thiscall
AlibabaCloud::OSS::RestoreObjectRequest::RestoreObjectRequest
          (RestoreObjectRequest *this,string *param_1,string *param_2)

{
  OssObjectRequest::OssObjectRequest((OssObjectRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__RestoreObjectRequest_0027477c;
  *(undefined4 *)(this + 0x90) = 1;
  this[0x98] = (RestoreObjectRequest)0x0;
  return this;
}
