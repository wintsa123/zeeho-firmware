// 功能：析构 GetUserQosInfoResult 对象。
// 名称：~GetUserQosInfoResult
// 地址：0x19cbec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetUserQosInfoResult::~GetUserQosInfoResult() */

GetUserQosInfoResult * __thiscall
AlibabaCloud::OSS::GetUserQosInfoResult::~GetUserQosInfoResult(GetUserQosInfoResult *this)

{
  *(undefined ***)this = &PTR__GetUserQosInfoResult_00272c0c;
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
