// 功能：构造 DeleteObjectTaggingResult 对象。
// 名称：DeleteObjectTaggingResult
// 地址：0x191d58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingResult::DeleteObjectTaggingResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

DeleteObjectTaggingResult * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingResult::DeleteObjectTaggingResult
          (DeleteObjectTaggingResult *this,map *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__DeleteObjectTaggingResult_00272abc;
  return this;
}
