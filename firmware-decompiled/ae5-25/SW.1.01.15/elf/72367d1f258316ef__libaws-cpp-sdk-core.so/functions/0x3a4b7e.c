// 功能：功能未能确认。
// 名称：SetDefaultsMode
// 地址：0x3a4b7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetDefaultsMode(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetDefaultsMode(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x148),param_1);
  return;
}
