// 功能：Profile::SetSsoStartUrl：设置 ssoStartUrl 字符串成员。
// 名称：SetSsoStartUrl
// 地址：0x3a4a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetSsoStartUrl(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetSsoStartUrl(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xe8),param_1);
  return;
}
