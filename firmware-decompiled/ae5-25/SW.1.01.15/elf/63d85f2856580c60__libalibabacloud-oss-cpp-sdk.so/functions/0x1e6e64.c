// 功能：Owner：执行赋值操作。
// 名称：operator=
// 地址：0x1e6e64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Owner::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::Owner&&) */

Owner * __thiscall AlibabaCloud::OSS::Owner::operator=(Owner *this,Owner *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<std::__cxx11::string&>((string *)param_1);
  std::__cxx11::string::operator=((string *)this,(string *)ptVar1);
  ptVar1 = std::move<std::__cxx11::string&>((string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)ptVar1);
  return this;
}
