// 功能：功能未能确认。
// 名称：SetCredentialProcess
// 地址：0x3a4bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetCredentialProcess(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetCredentialProcess(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xd0),param_1);
  return;
}
