// 功能：SsoSession::SetSsoRegion：将区域字符串复制到 ssoRegion 成员。
// 名称：SetSsoRegion
// 地址：0x3a4850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::SetSsoRegion(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SsoSession::SetSsoRegion(SsoSession *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
