// 功能：Tag：执行赋值操作。
// 名称：operator=
// 地址：0x1e1692
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tag::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::Tag const&) */

Tag * __thiscall AlibabaCloud::OSS::Tag::operator=(Tag *this,Tag *param_1)

{
  std::__cxx11::string::operator=((string *)this,(string *)param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
