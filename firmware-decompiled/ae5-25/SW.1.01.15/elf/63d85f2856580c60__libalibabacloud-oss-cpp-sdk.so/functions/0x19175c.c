// 功能：构造 OssError 对象。
// 名称：OssError
// 地址：0x19175c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::OssError(AlibabaCloud::OSS::OssError const&) */

OssError * __thiscall AlibabaCloud::OSS::OssError::OssError(OssError *this,OssError *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  return this;
}
