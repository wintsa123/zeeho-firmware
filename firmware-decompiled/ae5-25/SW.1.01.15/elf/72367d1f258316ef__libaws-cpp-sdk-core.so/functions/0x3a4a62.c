// 功能：功能未能确认。
// 名称：SetExternalId
// 地址：0x3a4a62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetExternalId(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetExternalId(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xa0),param_1);
  return;
}
