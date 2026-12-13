// 功能：构造 OssResult 对象。
// 名称：OssResult
// 地址：0x19ed10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResult::OssResult() */

OssResult * __thiscall AlibabaCloud::OSS::OssResult::OssResult(OssResult *this)

{
  *(undefined ***)this = &PTR__OssResult_00272840;
  this[4] = (OssResult)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  return this;
}
