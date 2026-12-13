// 功能：构造 OssError 对象。
// 名称：OssError
// 地址：0x17ab18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssError::OssError(AlibabaCloud::OSS::OssError&&) */

OssError * __thiscall AlibabaCloud::OSS::OssError::OssError(OssError *this,OssError *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::__cxx11::string&>((string *)param_1);
  std::__cxx11::string::string((string *)this,(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x18),(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x48));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)ptVar1);
  return this;
}
