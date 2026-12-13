// 功能：构造 SetObjectTaggingResult 对象。
// 名称：SetObjectTaggingResult
// 地址：0x191cec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

SetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult
          (SetObjectTaggingResult *this,map *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__SetObjectTaggingResult_00272adc;
  return this;
}
