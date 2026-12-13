// 功能：析构 OssResult 对象。
// 名称：~OssResult
// 地址：0x304bc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResult::~OssResult() */

OssResult * __thiscall AlibabaCloud::OSS::OssResult::~OssResult(OssResult *this)

{
  *(undefined ***)this = &PTR__OssResult_0005b818;
  std::__cxx11::string::_M_dispose();
  return this;
}
