// 功能：构造 SetObjectAclResult 对象。
// 名称：SetObjectAclResult
// 地址：0x210cf4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

SetObjectAclResult * __thiscall
AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult(SetObjectAclResult *this,map *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_1);
  *(undefined ***)this = &PTR__SetObjectAclResult_00272afc;
  return this;
}
