// 功能：析构 OssObjectResult 对象。
// 名称：~OssObjectResult
// 地址：0x304e0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectResult::~OssObjectResult() */

OssObjectResult * __thiscall
AlibabaCloud::OSS::OssObjectResult::~OssObjectResult(OssObjectResult *this)

{
  *(undefined ***)this = &PTR__OssObjectResult_0005b828;
  std::__cxx11::string::_M_dispose();
  OssResult::~OssResult((OssResult *)this);
  return this;
}
