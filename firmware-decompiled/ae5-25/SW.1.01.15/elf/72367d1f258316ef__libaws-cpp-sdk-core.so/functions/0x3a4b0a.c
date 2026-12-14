// 功能：Profile::SetSsoAccountId：设置 ssoAccountId 字符串成员。
// 名称：SetSsoAccountId
// 地址：0x3a4b0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetSsoAccountId(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetSsoAccountId(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x118),param_1);
  return;
}
