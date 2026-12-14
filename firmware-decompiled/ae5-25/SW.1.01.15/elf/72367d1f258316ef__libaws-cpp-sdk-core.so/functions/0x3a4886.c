// 功能：SsoSession::SetSsoStartUrl：将起始 URL 复制到 ssoStartUrl 成员。
// 名称：SetSsoStartUrl
// 地址：0x3a4886
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::SetSsoStartUrl(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SsoSession::SetSsoStartUrl(SsoSession *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
  return;
}
