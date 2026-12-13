// 功能：构造 PutObjectResult 对象。
// 名称：PutObjectResult
// 地址：0x208be0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutObjectResult::PutObjectResult(std::map<std::__cxx11::string,
   std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

PutObjectResult * __thiscall
AlibabaCloud::OSS::PutObjectResult::PutObjectResult(PutObjectResult *this,map *param_1)

{
  shared_ptr asStack_10 [8];

  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_10);
  PutObjectResult(this,param_1,asStack_10);
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_10);
  return this;
}
