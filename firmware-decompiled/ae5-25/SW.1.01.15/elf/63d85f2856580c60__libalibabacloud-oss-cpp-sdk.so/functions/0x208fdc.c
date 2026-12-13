// 功能：构造 RestoreObjectResult 对象。
// 名称：RestoreObjectResult
// 地址：0x208fdc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

RestoreObjectResult * __thiscall
AlibabaCloud::OSS::RestoreObjectResult::RestoreObjectResult(RestoreObjectResult *this,map *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__RestoreObjectResult_00272b1c;
  return this;
}
